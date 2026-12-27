#include "m2c.h"

s32 func_020358ec();                /* extern */
extern M2C_UNK data_020b34c4;

s32 func_02047b00(void) {
    return (0xC * func_020358ec(0, 1)) + (s32) &data_020b34c4;
}
