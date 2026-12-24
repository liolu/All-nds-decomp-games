/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();
s32 func_02110b94();
s32 func_021152f8();
void func_02110c70();
s32 func_021189dc(s32 arg0, void *arg1) {
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 == NULL) {
        return 3;
    }
    if (M2C_FIELD(arg1, s32 *, 0x34) != 0) {
        return 0;
    }
    if (func_02110b90(M2C_FIELD(arg1, s32 *, 0x3C)) != 0) {
        do {
            temp_r0   = func_02110b94(M2C_FIELD(arg1, s32 *, 0x3C), 0);
            temp_r0_2 = func_021152f8(arg0, M2C_FIELD(arg1, s32 *, 8), (s32) M2C_FIELD(arg1, u16 *, 0xC), temp_r0,
                                      /* extra? */ &sp8, /* extra? */ 0);
            if ((sp8 != 0) || (temp_r0_2 != 0)) {
                M2C_FIELD(arg1, s32 *, 0) = 0x6A;
                return 0;
            }
        } while (!((M2C_FIELD(temp_r0, s32 *, 0xC) != M2C_FIELD(temp_r0, s32 *, 8)) ||
                   (func_02110c70(M2C_FIELD(arg1, s32 *, 0x3C), 0), (func_02110b90(M2C_FIELD(arg1, s32 *, 0x3C)) == 0))));
    }
    return 0;
}
