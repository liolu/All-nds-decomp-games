/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_020aec64(void *arg0, s32 arg1, void *arg2) {
    s32 var_r1;
    void *var_r0;

    var_r0 = arg0;
    var_r1 = arg1;
    if (var_r1 != 0) {
        do {
            if (var_r0 != NULL) {
                M2C_FIELD(var_r0, s32 *, 0)    = (s32) M2C_FIELD(arg2, s32 *, 0);
                M2C_FIELD(var_r0, s32 *, 4)    = (s32) M2C_FIELD(arg2, s32 *, 4);
                M2C_FIELD(var_r0, s32 *, 8)    = (s32) M2C_FIELD(arg2, s32 *, 8);
                M2C_FIELD(var_r0, s32 *, 0xC)  = (s32) M2C_FIELD(arg2, s32 *, 0xC);
                M2C_FIELD(var_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 0x10);
                M2C_FIELD(var_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 0x14);
                M2C_FIELD(var_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg2, s32 *, 0x18);
                M2C_FIELD(var_r0, u8 *, 0x1C)  = (u8) M2C_FIELD(arg2, u8 *, 0x1C);
                M2C_FIELD(var_r0, u8 *, 0x1D)  = (u8) M2C_FIELD(arg2, u8 *, 0x1D);
                M2C_FIELD(var_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg2, s32 *, 0x20);
            }
            var_r1 -= 1;
            var_r0 += 0x24;
        } while (var_r1 != 0);
    }
}
