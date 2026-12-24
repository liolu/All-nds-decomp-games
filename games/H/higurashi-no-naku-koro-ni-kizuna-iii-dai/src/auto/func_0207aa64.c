#include "m2c.h"

s32 func_0201ca2c();
extern M2C_UNK data_020f002c;

s32 func_0207aa64(s32 arg0) {
    if (func_0201ca2c(0, (s32) * (u16 *) ((s8 *) &data_020f002c + (((arg0 * 2) + 1) * 2))) != 0) {
        return 1;
    }
    return 0;
}
