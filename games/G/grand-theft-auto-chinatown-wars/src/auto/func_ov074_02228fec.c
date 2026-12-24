/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020adaa8();
s32 func_ov074_022268d8();
s32 func_ov074_022267c4();
s32 func_020a74d8();
extern M2C_UNK data_021ec67c;

void func_ov074_02228fec(s32 arg0) {
    s32 var_r4;

    func_020adaa8((s32) &data_021ec67c, 0, 0);
    var_r4 = 0;
    if (func_ov074_022268d8(arg0 + 0xC58) > 0) {
        do {
            if (func_020a74d8(func_ov074_022267c4(arg0 + 0xC58, var_r4)) != 0) {
                {
                    s32 *obj = (s32 *) func_ov074_022267c4(arg0 + 0xC58, var_r4);
                    (**(M2C_UNK (***)()) obj)(obj);
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov074_022268d8(arg0 + 0xC58));
    }
}
