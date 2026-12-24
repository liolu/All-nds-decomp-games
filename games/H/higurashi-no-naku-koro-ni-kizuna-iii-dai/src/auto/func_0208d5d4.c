#include "m2c.h"

s32 func_020bd614();
extern M2C_UNK data_02245340;
s32 func_0208d5d4(s32 arg0) {
    s32 temp_r0;
    s32 *new_var3;
    s8 *new_var;
    M2C_UNK *new_var2;
    new_var3 = &temp_r0;
    new_var2 = &(*((M2C_UNK *) (((s8 *) (&data_02245340)) + (arg0 * 4))));
    temp_r0  = *new_var2;
    if ((*new_var3) == 0) {
        return temp_r0;
    }
    new_var = (s8 *) (&data_02245340);
    func_020bd614(temp_r0);
    *((M2C_UNK *) (new_var + (arg0 * 4))) = 0;
    return (s32) (&data_02245340);
}
