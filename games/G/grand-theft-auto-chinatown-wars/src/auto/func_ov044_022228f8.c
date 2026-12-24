/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020ac720();
s32 func_ov044_022227d8();
s32 func_ov044_022228f4();
extern M2C_UNK data_ov044_02225250;
void func_ov044_022228f8(s32 arg0) {
    s32 sp0[3];
    s32 temp_r5;
    s32 var_r4;
    var_r4 = 0;
    if (func_ov044_022228f4(arg0 + 0x64) > 0) {
        do {
            temp_r5 = arg0 + 0x64;
            func_ov044_022227d8(arg0 + 0x64, var_r4);
            if (func_020a74d8() != 0) {
                func_ov044_022227d8(arg0 + 0x64, var_r4);
                if (func_020a6f30() != 0) {
                    func_020a3818(sp0, &data_ov044_02225250);
                    func_020ac720(func_ov044_022227d8(arg0 + 0x64, var_r4), sp0, 0x20100000);
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov044_022228f4(arg0 + 0x64));
    }
}
