/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044dc0();
s32 func_020f9e34();
s32 func_020a74bc();
s32 func_020ed6a8();
void func_020d8924();
extern M2C_UNK data_021e0dec;

void func_020a7b48(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[3];
    s32 sp8;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r0 = *M2C_FIELD(arg1, void ***, 0x14);
    if (temp_r0 != NULL) {
        temp_r1                  = temp_r0 + 0x30;
        (*(s32 *) spC)           = M2C_FIELD(temp_r0, s32 *, 0x30);
        M2C_FIELD(spC, s32 *, 4) = M2C_FIELD(temp_r1, s32 *, 4);
        M2C_FIELD(spC, s32 *, 8) = M2C_FIELD(temp_r1, s32 *, 8);
        M2C_FIELD(spC, s32 *, 8) = 0;
        temp_r0_2                = func_02044dc0((s32) &data_021e0dec, 6, 0xAC);
        sp8                      = temp_r0_2;
        if (temp_r0_2 != 0) {
            temp_r4 = (s32) (M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x14), s32 *, 0x74) * 2) >> 0xC;
            temp_r5 = func_020f9e34(arg1);
            func_020d8924(sp8, (s32) spC, temp_r5, (s32) (u8) temp_r4, /* extra? */ (s32) (u16) arg3,
                          /* extra? */ func_020ed6a8(func_020a74bc(arg2)));
        }
    }
}
