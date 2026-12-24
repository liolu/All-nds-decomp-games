/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov059_02225e58();
s32 func_020a74d8();
s32 func_ov059_022259ac();
s32 func_020a6f30();
void func_02002008();
void func_020b8494();
void func_ov059_022261c8(s32 arg0) {
    M2C_UNK sp0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;
    func_020af454(arg0);
    var_r4  = 0;
    temp_r6 = arg0 + 0x5C;
    do {
        if (func_020a74d8(func_ov059_02225e58(temp_r6, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov059_02225e58(temp_r6, var_r4);
                (*(*((M2C_UNK(***)()) obj)))(obj);
            }
        }
        if (func_020a74d8(func_ov059_022259ac(arg0 + 0x3C, var_r4)) != 0) {
            if (func_020a6f30(func_ov059_022259ac(arg0 + 0x3C, var_r4))) {
                func_02002008((s32) (&sp0), 1);
                func_020b8494(func_ov059_022259ac(arg0 + 0x3C, var_r4), 1, 0x21, (s32) (&sp0));
            }
            {
                s32 *obj = (s32 *) func_ov059_022259ac(arg0 + 0x3C, var_r4);
                (*(*((M2C_UNK(***)()) obj)))(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
