/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021371d8();
s32 func_02137700();
void func_021375a8();
void func_021376bc();
extern M2C_UNK data_021f8194;
extern M2C_UNK data_021f81dc;
void func_02131cf4(void) {
    s8 *new_var;
    s32 var_r2;
    new_var = (s8 *) (&data_021f81dc);
    if ((*((s32 *) (((s8 *) (&data_021f8194)) + 0x48))) != 0) {
        if (((s32) (*((s32 *) (new_var + 0x2C)))) >= 0) {
            var_r2 = 1 << (*((s32 *) (new_var + 0x2C)));
        } else {
            var_r2 = 0;
        }
        var_r2 = func_02137700(func_021371d8(*((s32 *) (new_var + 0x24)), *((s32 *) (0x28 + new_var)), var_r2, 0));
        func_021375a8(1);
        func_021376bc(var_r2);
    }
}
