/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02030bd8();
extern M2C_UNK data_020c8ba0;
unsigned int func_02030c50(s32 arg0, s32 arg1, s32 arg2) {
    int new_var;
    new_var = arg2;
    new_var = new_var - 1;
    new_var = *((u8 *) (((s8 *) (&data_020c8ba0)) + new_var));
    if ((2 == arg2) && (func_02030bd8(arg0, arg1, arg2) != 0)) {
        new_var += 1;
    }
    return new_var;
}
