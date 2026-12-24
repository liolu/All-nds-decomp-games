/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02148adc();
void func_ov088_022294b4();
void func_020a14b8();
extern M2C_UNK data_ov088_0222b284;
extern M2C_UNK func_020a4e24;
extern M2C_UNK func_ov088_022231f4;
s32 func_ov088_02229464(s32 arg0) {
    u32 temp_r4;
    s32 var_r5;
    func_020af2dc(arg0);
    *((M2C_UNK *) arg0) = &data_ov088_0222b284;
    func_02148adc(arg0 + 0x1C, 9, 8, (s32) (&func_ov088_022231f4), &func_020a4e24);
    var_r5  = arg0 - -0x64;
    temp_r4 = arg0 - -0x160;
    do {
        func_ov088_022294b4(var_r5);
        var_r5 += 0x1C;
    } while (((u32) var_r5) < temp_r4);
    func_020a14b8((s32) temp_r4);
    return arg0;
}
