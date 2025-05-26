// SPDX-License-Identifier: GPL-2.0-or-later
// SPDX-FileCopyrightText: 2025 James Turner <james@flightgear.org>

#pragma once

#include <simgear/nasal/cppbind/NasalObject.hxx>

#include "ItemModel.hxx"

class NasalItemView : public nasal::Object
{
public:
    void setModel(ItemModelRef m);

    static void setupGhost(nasal::Hash& ns);

    void setViewHeight(int h);
    void setViewOffset(int y);
    void setDelegateHeight(int h);

    int firstVisibleIndex() const;
    int lastVisibleIndex() const;

private:
    void onCallback(ItemModel::Change t, size_t row, size_t count);

    ItemModelRef m_model;
    size_t m_callbackRef = 0;

    bool m_uniformDelegateHeight = true;
    size_t m_delegateHeight = 0;
    size_t m_viewHeight = 0;
};
