/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov098_022243e0();
s32 func_020a74d8();
s32 func_ov098_022243e8();
s32 func_020b7be4();
void func_020a3818();
void func_ov098_022243ec();
extern M2C_UNK data_ov098_0222dce0;
extern M2C_UNK data_ov098_0222dcf8;

void func_ov098_0222434c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r6;
    s32 var_r4;

    var_r4  = 0;
    temp_r6 = arg0 + 0x1C;
    do {
        if ((func_020a74d8(func_ov098_022243e0(arg0 + 0xDEC, var_r4)) != 0) &&
            (*(u8 *) func_ov098_022243e8(arg0 + 0xFEC, var_r4) == 0) &&
            (func_020b7be4(func_ov098_022243e0(arg0 + 0xDEC, var_r4)) < 0x1E)) {
            switch (var_r4) {                       /* irregular */
                case 0:
                    func_020a3818((s32) spC, (s32) &data_ov098_0222dce0);
                    func_ov098_022243ec(temp_r6, (s32) spC);
                    break;
                case 1:
                    func_020a3818((s32) sp0, (s32) &data_ov098_0222dcf8);
                    func_ov098_022243ec(temp_r6, (s32) sp0);
                    break;
            }
            *(s8 *) func_ov098_022243e8(arg0 + 0xFEC, var_r4) = 1;
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
