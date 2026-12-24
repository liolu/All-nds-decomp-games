/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f9f0();
void func_02142328();
s32 func_0210f8bc();
s32 func_02136a60();
s32 func_02136ea8();
s32 func_021423fc();
void func_0210f914();
s32 func_0210f95c();
s32 func_0210f98c();
extern M2C_UNK data_021f2ac0;
extern M2C_UNK data_021f2acc;
s32 func_0210f2f4(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    unsigned int new_var;
    var_r4  = *((s32 *) (((s8 *) (&data_021f2ac0)) + 8));
    new_var = 0xFE;
    func_0210f9f0(arg0);
    func_02142328(arg1 + 0x200, 0xA001);
    sp0 = 0;
    sp4 = arg1;
loop_1:
    temp_r0 = func_0210f8bc(var_r4, 0x100, arg1);

    if (temp_r0 == 0) {
        func_02136a60(temp_r0);
        return 0;
    }
    func_02136ea8((s32) (&data_021f2acc), arg1 + 0xF0, 0xE);
    *((s16 *) (((s8 *) arg1) + new_var)) = (s16) func_021423fc(arg1 + 0x200, arg1, new_var);
    do {
        func_0210f914(var_r4, 0x100, arg1);
    } while (func_0210f95c(arg1, var_r4, 0x100, arg1 + 0x100) == 0);
    temp_r0_2 = sp0 + 1;
    sp0       = temp_r0_2;
    var_r4    = var_r4 + 0x100;
    if (temp_r0_2 >= 2) {
        if (func_0210f98c() != 0) {
            return 1;
        }
        return 0;
    }
    goto loop_1;
}
