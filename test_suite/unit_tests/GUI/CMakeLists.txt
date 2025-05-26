# SPDX-FileCopyrightText: 2010 James Turner
# SPDX-License-Identifier: GPL-2.0-or-later

set(TESTSUITE_SOURCES
    ${TESTSUITE_SOURCES}
    ${CMAKE_CURRENT_SOURCE_DIR}/TestSuite.cxx
    ${CMAKE_CURRENT_SOURCE_DIR}/test_itemModel.cxx
    ${CMAKE_CURRENT_SOURCE_DIR}/test_xmlDialog.cxx
    PARENT_SCOPE
)

set(TESTSUITE_HEADERS
    ${TESTSUITE_HEADERS}
    ${CMAKE_CURRENT_SOURCE_DIR}/test_itemModel.hxx
    ${CMAKE_CURRENT_SOURCE_DIR}/test_xmlDialog.hxx
    PARENT_SCOPE
)
