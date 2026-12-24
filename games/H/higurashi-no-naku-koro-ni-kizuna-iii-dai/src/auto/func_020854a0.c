#include "m2c.h"

void func_020882f8();
void func_0203469c();
s32 func_0202e810();
s32 func_0207d084();
void func_02006564();
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108e50;
void func_020854a0(void) {
    unsigned int var_r4;
    unsigned long var_r0;
    u8 *new_var;
    if (((*((u8 *) (((s8 *) (&data_02108c50)) + 0x2E2))) == 1) && ((*((u8 *) (((s8 *) (&data_02108c50)) + 0x2E4))) == 0)) {
        func_020882f8();
    } else {
        func_0203469c();
        if ((*((u8 *) (((s8 *) (&data_02108c50)) + 0x2E2))) == 1) {
            var_r4 = *((u16 *) (((s8 *) (&data_02108e50)) + 0xE6));
        } else {
            var_r4 = *((u16 *) (((s8 *) (&data_02108e50)) + 0xEA));
        }
        var_r0 = 0x2E2;
        if ((*((u8 *) (((s8 *) (&data_02108c50)) + var_r0))) == 1) {
            var_r0 = *((u8 *) (((s8 *) (&data_02108c50)) + 0x2E4));
        } else {
            new_var = (u8 *) (((s8 *) (&data_02108c50)) + 0x2E9);
            var_r0  = *new_var;
        }
        func_02006564(0, func_0207d084(func_0202e810(var_r0), var_r4), 0x5FE0);
    }
    *((s16 *) (((s8 *) (&data_02108c50)) + 0xE))  = 0;
    *((s16 *) (((s8 *) (&data_02108c50)) + 0x10)) = 0;
    *((s16 *) (((s8 *) (&data_02108c50)) + 0x12)) = 0;
    *((s16 *) (((s8 *) (&data_02108e50)) + 0xFC)) = 0;
    *((s16 *) (((s8 *) (&data_02108e50)) + 0xFE)) = 0;
    *((s16 *) (((s8 *) (&data_02108e50)) + 0xFA)) = 0;
    *((s8 *) (((s8 *) (&data_02108c50)) + 0x24))  = 0;
    *((s8 *) (((s8 *) (&data_02108c50)) + 0x1D))  = 3;
}
