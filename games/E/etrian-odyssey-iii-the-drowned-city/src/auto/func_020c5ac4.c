/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ec780;

void func_020c5ac4(s8 arg0, s32 arg1) {
    M2C_FIELD(&data_020ec780, s8 *, 0)  = arg0;
    M2C_FIELD(&data_020ec780, s32 *, 4) = arg1;
}
