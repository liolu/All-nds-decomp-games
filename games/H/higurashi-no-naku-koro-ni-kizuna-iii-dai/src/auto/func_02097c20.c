#include "m2c.h"

void func_02099ee0();
void func_0207ae2c();
extern M2C_UNK data_020f3024;
extern M2C_UNK data_020f302c;
extern M2C_UNK data_022bb2c8;
void func_02097c20(s32 arg0, s32 arg1) {
    s8 *new_var;
    *((s16 *) (((s8 *) (&data_020f3024)) + 2)) = 0x36;
    if (arg0 == 0) {
        *((s16 *) (((s8 *) (&data_020f3024)) + 2)) = 2;
    }
    *((s16 *) (((s8 *) (&data_020f3024)) + 2)) = (s16) ((*((s16 *) (((s8 *) (&data_020f3024)) + 2))) + arg1);
    func_02099ee0();
    new_var = (s8 *) (&data_020f3024);
    func_0207ae2c(0, *((s32 *) (((s8 *) ((M2C_UNK *) (((s8 *) (&data_020f302c)) + ((*((s16 *) (new_var + 2))) * 8)))) + 4)),
                  &data_022bb2c8,
                  *((M2C_UNK *) (((s8 *) (&data_020f302c)) + ((*((s16 *) (((s8 *) (&data_020f3024)) + 2))) * 8))), 0);
}
