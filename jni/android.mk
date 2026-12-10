LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_CPP_EXTENSION := .cpp .cc

ifeq ($(TARGET_ARCH_ABI), armeabi-v7a)
    LOCAL_MODULE := dzz_autoadjust32
else ifeq ($(TARGET_ARCH_ABI), arm64-v8a)
    LOCAL_MODULE := dzz_autoadjust64
else
    $(error Unsupported ABI: $(TARGET_ARCH_ABI))
endif

LOCAL_SRC_FILES := ../main.cpp \
                   ../external/aml-headers/mod/logger.cpp \
                   ../external/aml-headers/mod/config.cpp

LOCAL_C_INCLUDES := $(LOCAL_PATH)/../external/aml-headers \
                    $(LOCAL_PATH)/../external/aml-psdk

LOCAL_CPPFLAGS += -std=c++17 -O2 -DNDEBUG
LOCAL_LDLIBS += -llog -ldl

include $(BUILD_SHARED_LIBRARY)
