TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        aux_fun.cpp \
        insertion_sort.cpp \
        insertion_sort_with_swaps.cpp \
        main.cpp \
        merge_sort.cpp \
        selection_sort.cpp \
        stupid_sort.cpp

HEADERS += \
    aux_fun.h \
    insertion_sort.h \
    insertion_sort_with_swaps.h \
    merge_sort.h \
    selection_sort.h \
    stupid_sort.h
