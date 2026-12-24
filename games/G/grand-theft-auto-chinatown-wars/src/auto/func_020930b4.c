/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020211d4();
void func_02148adc();
void func_020214d8();
void func_01ff80c4();
extern M2C_UNK data_02161154;
extern M2C_UNK func_0204502c;
extern M2C_UNK func_02085390;
s32 func_020930b4(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    func_020211d4(arg0, 9, 1);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_02161154;
    *((s16 *) (((s8 *) arg0) + 0x68))   = (float) 0xFFFF;
    *((s16 *) (((s8 *) arg0) + 0x6A))   = 0;
    func_02148adc(arg0 + 0x6C, 3, 4, (s32) (&func_02085390), &func_0204502c);
    *((s32 *) (((s8 *) arg0) + 0x78)) = arg1;
    *((s32 *) (((s8 *) arg0) + 0x7C)) = 0x1B;
    *((s8 *) (((s8 *) arg0) + 0x80))  = 0;
    *((s8 *) (((s8 *) arg0) + 0x81))  = 0;
    *((s8 *) (((s8 *) arg0) + 0x82))  = 0;
    *((s8 *) (((s8 *) arg0) + 0x83))  = 0;
    func_020214d8(arg0, 1);
    var_r4 = 0;
    var_r5 = 0;
    do {
        func_01ff80c4((arg0 + 0x6C) + var_r5, 0);
        var_r4 = var_r4 + 1;
        var_r5 += 4;
    } while (var_r4 < 3);
    return arg0;
}
