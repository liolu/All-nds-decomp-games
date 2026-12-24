#include "m2c.h"

extern s32 data_020f0fb4;

s8 func_0207b350(s32 arg0) {
    if (data_020f0fb4 == 0) {
        return -1;
    }
    return M2C_FIELD((data_020f0fb4 + arg0), s8 *, 0x80);
}
