LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_CPP_EXTENSION := .cpp .cc

ifeq ($(TARGET_ARCH_ABI), armeabi-v7a)
    LOCAL_MODULE := dzz_autoadjust32
else ifeq ($(TARGET_ARCH_ABI), arm64-v8a)
    LOCAL_MODULE := dzz_autoadjust64
endif

LOCAL_SRC_FILES := ../main.cpp

LOCAL_CPPFLAGS += -std=c++17 -O2 -DNDEBUG
LOCAL_LDLIBS += -llog

include $(BUILD_SHARED_LIBRARY)
