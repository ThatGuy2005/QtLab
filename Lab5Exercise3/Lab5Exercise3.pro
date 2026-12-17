TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
        abstractstack.cpp \
        main.cpp \
        staticstack.cpp

HEADERS += \
    abstractstack.h \
    staticstack.h
