/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020f38d0;

void func_02019644(s16 arg0, s16 arg1) {
    M2C_FIELD(&data_020f38d0, s16 *, 0xC) = arg0;
    M2C_FIELD(&data_020f38d0, s16 *, 0xE) = arg1;
}
