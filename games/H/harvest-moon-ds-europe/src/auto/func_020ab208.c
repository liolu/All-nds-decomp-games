#include "m2c.h"

extern M2C_UNK data_02152e07;

s8 func_020ab208(s32 arg0) {
    return *((u8 *) ((s8 *) &data_02152e07 + (arg0 * 0xC)));
}
