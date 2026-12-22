#include "m2c.h"

s32 func_020a8e28(s32 arg0, s32 arg1) {
    return (s32) ((arg0 - ((s32) (arg0 * arg1) >> 8)) << 0xF) >> 0x10;
}
