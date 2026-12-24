/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
s32 func_02005274();
s32 func_02004a80();
s32 func_020078ac();
extern M2C_UNK data_027e0118;

void func_ov158_02235ffc(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xF0);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    if (arg1 != 0) {
        var_r0 = func_02004a80(func_02005274(), 0xA, (s32) (arg0 + 0xAC), 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0 = func_02004a80(func_02005274(), 9, (s32) (arg0 + 0xAC), 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    }
    M2C_FIELD(arg0, s32 *, 0xF0) =
        func_020078ac((s32) &data_027e0118, var_r0, 2, 0x17, /* extra? */ 0x108, /* extra? */ 1, /* extra? */ 0x10,
                      /* extra? */ 0xF0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0xFFFF, /* extra? */ 0, /* extra? */ 0);
}
