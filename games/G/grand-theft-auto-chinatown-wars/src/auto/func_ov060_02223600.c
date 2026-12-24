/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov060_022235fc();
s32 func_ov060_022235f4();
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_ov060_022236bc();
s32 func_020aa570();
void func_020a3818();
void func_ov060_02223510();
void func_02016c80();
extern M2C_UNK data_ov060_022288a4;

void func_ov060_02223600(s32 arg0) {
    s32 sp8[3];
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    M2C_UNK *var_r5;

    sp0 = arg0;
    sp4 = 0;
    if (func_ov060_022235fc(arg0 + 0xDC8) > 0) {
        do {
            if (((func_020a74d8(func_ov060_022235f4(sp0 + 0xDC8, sp4)) == 0) ||
                 (func_020a6f30(func_ov060_022235f4(sp0 + 0xDC8, sp4)) == 0)) &&
                (func_020aa570(func_ov060_022236bc(sp0 + 0xDD8, sp4)) != 0)) {
                {
                    s32 *obj = (s32 *) func_ov060_022236bc(sp0 + 0xDD8, sp4);
                    (**(M2C_UNK(***)()) obj)(obj);
                }
                var_r5 = &data_ov060_022288a4;
                var_r4 = 0;
                do {
                    func_020a3818((s32) sp8, (s32) var_r5);
                    func_ov060_02223510(sp0 + 0x1C, (s32) sp8);
                    var_r4 += 1;
                    var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
                } while (var_r4 < 2);
            }
            sp4 += 1;
        } while (sp4 < func_ov060_022235fc(sp0 + 0xDC8));
    }
    func_02016c80(sp0 + 0xE10);
}
