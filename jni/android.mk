
LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_MODULE := dzz_autoadjust

LOCAL_SRC_FILES := \
    ../main.cpp \
    ../external/aml-headers/mod/logger.cpp \
    ../external/aml-headers/mod/config.cpp

LOCAL_C_INCLUDES := \
    $(LOCAL_PATH)/../external/aml-headers \
    $(LOCAL_PATH)/../external/aml-psdk

LOCAL_CPPFLAGS += -std=c++17 -O2 -DNDEBUG
LOCAL_LDLIBS += -llog -ldl

include $(BUILD_SHARED_LIBRARY)
