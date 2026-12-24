#include "m2c.h"

s32 func_0205c2c0();
extern M2C_UNK data_0210f1ac;
void func_02056d20(void) {
    s32 var_r5;
    s32 temp_r0;
    s8 *new_var2;
    unsigned int new_var;
    void *temp_r1;
    var_r5   = 0;
    new_var2 = (s8 *) (&data_0210f1ac);
    do {
        temp_r0 = func_0205c2c0((u8) var_r5);
        new_var = 2;
        *((s16 *) (((s8 *) ((M2C_UNK *) (((s8 *) (&data_0210f1ac)) + (var_r5 * new_var)))) + 0x14)) = (s16) temp_r0;
        var_r5 += 1;
    } while (((s32) var_r5) < 8);
}
