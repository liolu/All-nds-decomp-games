#include "m2c.h"

extern M2C_UNK data_02157df8;
extern u8 data_02164f82;
extern s8 data_0225ccd0;
extern s32 data_0225ccd8;
extern s8 data_0225cce0;

void func_020402b0(s8 arg0) {
    data_0225cce0 = arg0;
    if (arg0 == 1) {
        data_0225ccd8 = ((data_02164f82 - 0xA) * 0x274) + (s32) &data_02157df8;
    }
    data_0225ccd0 = 0;
}
