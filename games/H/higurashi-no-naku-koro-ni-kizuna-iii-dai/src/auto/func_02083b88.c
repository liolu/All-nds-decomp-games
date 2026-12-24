#include "m2c.h"

s32 func_0202e810();
void func_01ff9a5c();
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108e50;
void func_02083b88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 var_r4;
    s8 *new_var;
    u8 var_r0;
    new_var = (s8 *) (&data_02108c50);
    if ((*((u8 *) (new_var + 0x2E2))) == 1) {
        var_r4 = *((u16 *) (((s8 *) (&data_02108e50)) + 0xE6));
    } else {
        var_r4 = *((u16 *) (((s8 *) (&data_02108e50)) + 0xEA));
    }
    if ((*((u8 *) (((s8 *) (&data_02108c50)) + 0x2E2))) == 1) {
        var_r0 = *((u8 *) (((s8 *) (&data_02108c50)) + 0x2E4));
    } else {
        var_r0 = *((u8 *) (((s8 *) (&data_02108c50)) + 0x2E9));
    }
    func_01ff9a5c(*((s32 *) (((s8 *) (&data_02108c50)) + 0)),
                  (s32) ((u16) (arg2 * (*((s8 *) (((s8 *) (&data_02108c50)) + 0x301))))),
                  (s32) ((u16) (((arg3 - 1) * (*((s8 *) (((s8 *) (&data_02108c50)) + 0x302)))) +
                                (*((u8 *) (((s8 *) (&data_02108c50)) + 0x308))))),
                  arg0, arg1, 0, func_0202e810(var_r0), 0x20, var_r4, 2, 0);
}
