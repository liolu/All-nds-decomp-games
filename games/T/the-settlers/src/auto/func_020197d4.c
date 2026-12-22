#include "m2c.h"

s32 func_020197d4(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 >= (s32) M2C_FIELD(arg0, s16 *, 8)) && (arg1 <= (s32) M2C_FIELD(arg0, s16 *, 0x10)) &&
        (arg2 >= (s32) M2C_FIELD(arg0, s16 *, 0xA)) && (arg2 <= (s32) M2C_FIELD(arg0, s16 *, 0x12))) {
        return 1;
    }
    return 0;
}
