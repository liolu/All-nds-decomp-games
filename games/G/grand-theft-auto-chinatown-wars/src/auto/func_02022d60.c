/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020028e8();
void func_01ff80c4();
void func_02002974();
extern void **data_027e0080;

s32 func_02022d60(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 sp4[3];
    s32 sp0[1];
    u8 temp_r1;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void *temp_r1_2;

    func_020028e8(arg0);
    M2C_FIELD(arg0, void ****, 4)       = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    func_01ff80c4(arg0 + 4, arg1);
    M2C_FIELD(arg0, s8 *, 8)   = 0;
    M2C_FIELD(arg0, u8 *, 0xA) = (u8) arg4;
    if (0x30 & M2C_FIELD(arg0, u8 *, 0xA)) {
        temp_r0                  = *M2C_FIELD(arg0, void ****, 4);
        M2C_FIELD(arg0, s8 *, 9) = M2C_FIELD(*temp_r0, s8(**)(void **, void *), 0x18)(temp_r0, arg2);
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0xA);
    if (0xC & temp_r1) {
        temp_r0_2                = *M2C_FIELD(arg0, void ****, 4);
        M2C_FIELD(arg0, s8 *, 9) = M2C_FIELD(*temp_r0_2, s8(**)(void **, void *), 0x14)(temp_r0_2, arg2);
    } else if (3 & temp_r1) {
        (*(s32 *) sp0)           = 0x1000;
        temp_r1_2                = arg2 + 0x30;
        (*(s32 *) sp4)           = M2C_FIELD(arg2, s32 *, 0x30);
        M2C_FIELD(sp4, s32 *, 4) = M2C_FIELD(temp_r1_2, s32 *, 4);
        M2C_FIELD(sp4, s32 *, 8) = M2C_FIELD(temp_r1_2, s32 *, 8);
        temp_r0_3                = *M2C_FIELD(arg0, void ****, 4);
        M2C_FIELD(arg0, s8 *, 9) = M2C_FIELD(*temp_r0_3, s8(**)(void **, s32 *, s32 *), 0x1C)(temp_r0_3, sp4, sp0);
    }
    func_02002974(arg0, arg3);
    return arg0;
}
