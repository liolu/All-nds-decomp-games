/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();
M2C_UNK func_020a6d30();
s32 func_020a74d8();
s32 func_ov093_0222278c();
extern M2C_UNK data_ov093_022297e4;
extern M2C_UNK data_ov093_022299b8;
extern M2C_UNK data_ov093_022299d0;
void func_ov093_02222794(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    M2C_UNK *var_r6;
    M2C_UNK *var_r6_2;
    s32 var_r4_2;
    s32 temp_r0;
    s32 var_r4;
    void *temp_r5;
    void *temp_r5_2;
    switch (*((s32 *) (((s8 *) arg0) + 0x6C))) {
        case 0:
            var_r6  = &data_ov093_022299b8;
            var_r4  = 0;
            temp_r5 = arg0;
            temp_r5 = temp_r5 + 0x1C;
            do {
                func_ov093_0222278c(temp_r5, var_r4);
                if (func_020a74d8() != 0) {
                    func_020a3818(sp18, var_r6);
                    func_020a6d30(func_ov093_0222278c(temp_r5, var_r4), sp18, 0, 0);
                }
                var_r4 += 1;
                var_r6 = (M2C_UNK *) (((s8 *) var_r6) + 0xC);
            } while (var_r4 < 2);
            return;

        case 1:
            var_r6_2  = &data_ov093_022299d0;
            var_r4_2  = 2;
            temp_r5_2 = arg0;
            temp_r5_2 = temp_r5_2 + 0x1C;
            do {
                func_ov093_0222278c(temp_r5_2, var_r4_2);
                if (func_020a74d8() != 0) {
                    func_020a3818(spC, var_r6_2);
                    func_020a6d30(func_ov093_0222278c(temp_r5_2, var_r4_2), spC, 0, 0);
                }
                var_r4_2 += 1;
                var_r6_2 = (M2C_UNK *) (((s8 *) var_r6_2) + 0xC);
            } while (var_r4_2 < 4);
            return;

        case 2:
            func_ov093_0222278c(arg0 + 0x1C, 0);
            if (func_020a74d8() != 0) {
                func_020a3818(sp0, &data_ov093_022297e4);
                func_020a6d30(func_ov093_0222278c(arg0 + 0x1C, 0), sp0, 0, 0);
            }
            return;
    }
}
