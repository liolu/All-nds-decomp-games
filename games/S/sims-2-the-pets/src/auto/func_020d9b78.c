/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9b54();                                /* extern */
s32 func_020d9e70();                 /* extern */
M2C_UNK func_020deec4();                            /* extern */

void func_020d9b78(void *arg0) {
    if (func_020d9b54() == 0) {
        return;
    }
    if (func_020d9e70(arg0, 8) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020deec4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_020deec4();
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
}
