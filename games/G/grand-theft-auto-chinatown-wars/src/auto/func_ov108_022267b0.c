/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov108_02225bb0();
s32 func_020aa570();
void func_020b44e8();
void func_020be378();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;

void func_ov108_022267b0(s32 arg0) {
    s32 var_r4;

    func_020af454(arg0);
    var_r4 = 0;
    do {
        if (func_020aa570(func_ov108_02225bb0(arg0 + 0x31DC, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov108_02225bb0(arg0 + 0x31DC, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    func_020b44e8((s32) &data_021ebfe8, 0);
    func_020be378((s32) &data_021ebfe9, 0, 3, 0x4CE);
}
