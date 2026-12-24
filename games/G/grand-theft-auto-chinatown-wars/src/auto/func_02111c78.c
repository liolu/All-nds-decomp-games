/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111bd8();
s32 func_02110b90();
s32 func_02110b94();
s32 func_0211df0c();
s32 func_0211df10();
s32 func_02110cb4();
void func_02110c70();
extern M2C_UNK func_02111c24;

void func_02111c78(s32 arg0, s32 arg1) {
    s32 sp10[3];
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r4;
    void *temp_r0_2;

    sp4 = arg1;
    spC = func_02111bd8();
    if ((u32) (sp4 - 2) <= 1U) {
        sp4 = 2;
    } else if (sp4 == 4) {
        sp4 = 3;
    }
    temp_r0 = func_02110b90(M2C_FIELD(spC, s32 *, 8));
    var_r4  = 0;
    sp8     = temp_r0;
    if (temp_r0 > 0) {
        do {
            temp_r0_2 = (void *) func_02110b94(M2C_FIELD(spC, s32 *, 8), var_r4);
            if (M2C_FIELD(temp_r0_2, M2C_UNK(**)(s32, s32, s32, s32), 0x24) != NULL) {
                temp_r7 = func_0211df0c(arg0);
                M2C_FIELD(temp_r0_2, M2C_UNK(**)(s32, s32, s32, s32), 0x24)(temp_r7, func_0211df10(arg0), sp4,
                                                                            M2C_FIELD(temp_r0_2, s32 *, 0x38));
            }
            var_r4 += 1;
        } while (var_r4 < sp8);
    }
    if (M2C_FIELD(spC, M2C_UNK(**)(s32, s32, s32, s32), 0x14) != NULL) {
        temp_r4 = func_0211df0c(arg0);
        M2C_FIELD(spC, M2C_UNK(**)(s32, s32, s32, s32), 0x14)(temp_r4, func_0211df10(arg0), sp4, M2C_FIELD(spC, s32 *, 0x2C));
    }
    M2C_FIELD(sp10, s32 *, 8) = arg0;
    temp_r0_3                 = func_02110cb4(M2C_FIELD(spC, s32 *, 4), (s32) sp10, (s32) &func_02111c24, 0, /* extra? */ 0);
    if (temp_r0_3 != -1) {
        func_02110c70(M2C_FIELD(spC, s32 *, 4), temp_r0_3);
    }
}
