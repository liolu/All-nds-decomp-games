/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_ov081_0222483c();                   /* extern */
M2C_UNK func_ov081_022249ec();                   /* extern */
M2C_UNK func_ov081_02224ab0();              /* extern */
s32 func_ov081_02224abc();                       /* extern */
M2C_UNK func_ov081_02224ac0();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov081_02224958(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;

    func_ov081_0222483c(arg0 + 0x170);
    func_020adaa8(&data_021ec67c, 0, 0);
    if (arg1 != 0) {
        func_ov081_022249ec(arg0 + 0x620);
        var_r4 = 0;
        if (func_ov081_02224abc(arg0 + 0x1F0) > 0) {
            do {
                func_ov081_02224ab0(arg0 + 0x1F0, var_r4);
                func_ov081_022249ec();
                var_r4 += 1;
            } while (var_r4 < func_ov081_02224abc(arg0 + 0x1F0));
        }
    } else {
        func_ov081_02224ac0(arg0 + 0x620);
        var_r4_2 = 0;
        if (func_ov081_02224abc(arg0 + 0x1F0) > 0) {
            do {
                func_ov081_02224ab0(arg0 + 0x1F0, var_r4_2);
                func_ov081_02224ac0();
                var_r4_2 += 1;
            } while (var_r4_2 < func_ov081_02224abc(arg0 + 0x1F0));
        }
    }
}
