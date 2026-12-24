/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0211c608();
s32 func_0213506c();
void func_0211c7d8();
extern u8 data_021574d4;
extern M2C_UNK *data_0216ee8c;
extern M2C_UNK data_0216ef08;
void func_0211c188(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp28[64];
    s32 sp4[9];
    unsigned int var_r1;
    u8 *var_r2;
    u8 *var_r3;
    u8 temp_r0;
    var_r3 = &data_021574d4;
    var_r2 = sp4;
    var_r1 = 0x24;
    do {
        temp_r0 = *var_r3;
        var_r3 += 1;
        *var_r2 = temp_r0;
        var_r2 += 1;
        var_r1 -= 1;
    } while (var_r1 != 0);
    data_0216ee8c = &data_0216ef08;
    func_0211c608((s32) sp4, 0x23);
    func_0211c7d8((s32) sp28, func_0213506c((s32) sp28, (s32) sp4, arg1, arg2, arg0), arg0, arg3, arg4);
}
