/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021368e8();
void func_02005684();
s32 func_02136ea8();
void func_0201f288(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[20];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r3;
    s32 var_r6;
    u16 temp_r1;
    u16 var_r0;
    u32 var_r0_2;

    func_021368e8((s32) sp8, arg1, arg2, arg3);
    temp_r1 = M2C_FIELD(arg1, s32 *, 4) - 1;
    var_r0  = M2C_FIELD(sp0, u16 *, 0x22);
    if ((u32) var_r0 >= (u32) temp_r1) {
        var_r0 = temp_r1;
    }
    M2C_FIELD(sp0, u16 *, 0x22) = var_r0;
    if (arg3 != 0) {
        func_02005684((s32) sp0, arg1, (s32) spC, 0xB);
    } else {
        func_02136ea8((s32) spC, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(sp0, u16 *, 0x22) * 2);
        var_r0_2                                                                        = 0;
        *(u16 *) ((s8 *) M2C_FIELD(arg1, s32 *, 0) + (M2C_FIELD(sp0, u16 *, 0x22) * 2)) = 0;
        var_r6                                                                          = 0;
        do {
            temp_r3 = M2C_FIELD(arg1, s32 *, 0);
            if (*(u16 *) ((s8 *) temp_r3 + var_r6) == 0x5C) {
                *(u16 *) ((s8 *) temp_r3 + var_r6) = 0x2D;
            }
            var_r0_2 += 1;
            var_r6 += 2;
        } while (var_r0_2 < 0xBU);
    }
    *(M2C_UNK *) arg2 = (s32) M2C_FIELD(sp0, u16 *, 0x22);
}
