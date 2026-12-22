#include "m2c.h"

s32 *func_01ff9f78();                   /* extern */

s32 func_020c5c34(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    if (((s32) *func_01ff9f78(arg1, 0) < (s32) M2C_FIELD(arg0, s32 *, 0x10)) &&
        ((s32) *func_01ff9f78(arg1 + 0xC, 0) < (s32) M2C_FIELD(arg0, s32 *, 0x10))) {
        return 0;
    }
    if (((s32) *func_01ff9f78(arg1, 0) > (s32) M2C_FIELD(arg0, s32 *, 0x14)) &&
        ((s32) *func_01ff9f78(arg1 + 0xC, 0) > (s32) M2C_FIELD(arg0, s32 *, 0x14))) {
        return 0;
    }
    if (((s32) *func_01ff9f78(arg1, 1) < (s32) M2C_FIELD(arg0, s32 *, 0x18)) &&
        ((s32) *func_01ff9f78(arg1 + 0xC, 1) < (s32) M2C_FIELD(arg0, s32 *, 0x18))) {
        return 0;
    }
    if (((s32) *func_01ff9f78(arg1, 1) > (s32) M2C_FIELD(arg0, s32 *, 0x1C)) &&
        ((s32) *func_01ff9f78(arg1 + 0xC, 1) > (s32) M2C_FIELD(arg0, s32 *, 0x1C))) {
        return 0;
    }
    M2C_FIELD(arg3, s32 *, 0x18) = -0x1000;
    return 1;
}
