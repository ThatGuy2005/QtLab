TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        abstractstack.cpp \
        liststack.cpp \
        main.cpp \
        staticstack.cpp

HEADERS += \
    abstractstack.h \
    liststack.h \
    staticstack.h
