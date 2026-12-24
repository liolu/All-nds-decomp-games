#include "m2c.h"

extern s32 data_020ac46c;
extern s32 data_020ac48c;

s32 func_02053348(s32 arg0) {
    return M2C_FIELD(((M2C_FIELD(((arg0 * 0x12C) + data_020ac48c), s32 *, 0x10) * 0x6C) + data_020ac46c), s32 *, 8) & 0xF;
}
