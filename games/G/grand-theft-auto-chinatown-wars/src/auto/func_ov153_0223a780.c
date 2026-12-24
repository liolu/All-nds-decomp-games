/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c1b3c();
void func_02007ac4();
s32 func_02004b6c();
s32 func_02004b54();
s32 func_020078ac();
void func_0200c48c();
void func_0200c4d0();
extern M2C_UNK data_021ebfe0;
extern M2C_UNK data_027e0118;

void func_ov153_0223a780(void *arg0, void *arg1) {
    s32 sp24[3];
    s32 temp_r0;
    s32 temp_r1;

    (*(s32 *) sp24)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp24, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp24, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    temp_r0                   = func_020c1b3c((s32) &data_021ebfe0, (s32) sp24);
    if (M2C_FIELD(arg0, s32 *, 0x77C) != temp_r0) {
        M2C_FIELD(arg0, s32 *, 0x77C) = temp_r0;
        temp_r1                       = M2C_FIELD(arg0, s32 *, 0x778);
        if (temp_r1 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1, 1);
            M2C_FIELD(arg0, s32 *, 0x778) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x778) =
            func_020078ac((s32) &data_027e0118, func_02004b54(func_02004b6c(), temp_r0), 0, 0x78, /* extra? */ 0xB5,
                          /* extra? */ 0, /* extra? */ 0x10, /* extra? */ 0x80, /* extra? */ 2, /* extra? */ 0,
                          /* extra? */ 0xFFFF, /* extra? */ 0, /* extra? */ 0);
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0x778), 1);
        func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x778), 1);
    }
}
