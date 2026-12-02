TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        insertion_sort.cpp \
        insertion_sort_with_swaps.cpp \
        main.cpp \
        stupid_sort.cpp

HEADERS += \
    insertion_sort.h \
    insertion_sort_with_swaps.h \
    stupid_sort.h
