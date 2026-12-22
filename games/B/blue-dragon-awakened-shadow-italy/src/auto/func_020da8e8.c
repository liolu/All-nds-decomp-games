#include "m2c.h"

extern s32 data_0216728c;

void func_020da8e8(s32 arg0, s8 arg1) {
    if (data_0216728c != 0) {
        M2C_FIELD((data_0216728c + arg0), s8 *, 0x138) = arg1;
    }
}
