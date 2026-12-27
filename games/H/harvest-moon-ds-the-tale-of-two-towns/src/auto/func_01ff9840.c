/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_01ffcf0c;

void func_01ff9840(s8 arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(&data_01ffcf0c, s8 *, 0) = arg0;
    M2C_FIELD(&data_01ffcf0c, s8 *, 1) = arg1;
    M2C_FIELD(&data_01ffcf0c, s8 *, 2) = arg2;
}
