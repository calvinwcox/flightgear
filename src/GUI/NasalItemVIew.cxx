// SPDX-License-Identifier: GPL-2.0-or-later
// SPDX-FileCopyrightText: 2025 James Turner <james@flightgear.org>

#include "GUI/ItemModel.hxx"
#include "config.h"

#include "NasalItemView.hxx"

void NasalItemView::setModel(ItemModelRef m)
{
    if (m_model) {
        m_model->removeChangeCallback(m_callbackRef);
    }

    m_model = m;

    auto cb = [this](ItemModel::Change t, size_t row, size_t count) {
        onCallback(t, row, count);
    };

    m_callbackRef = m_model->addChangeCallback(cb);
    callMethod<void>("modelReset");
}

void NasalItemView::onCallback(ItemModel::Change t, size_t row, size_t count)
{
    using Change = ItemModel::Change;
    switch (t) {
    case Change::Reset:
        callMethod<void>("modelReset");
        break;

    case Change::Modified:
        for (int r = row; r < (row + count - 1); ++r) {
            callMethod<void>("dataChanged", r);
        }
        break;
    }
}
