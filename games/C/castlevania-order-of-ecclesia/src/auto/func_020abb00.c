#include "m2c.h"

extern M2C_UNK data_021dd06c;
extern M2C_UNK data_021dd0cc;

s32 func_020abb00(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        if (arg1 >= 2) {
            return 0;
        }
        goto block_5;
    }
    if (arg1 >= 3) {
        return 0;
    }
block_5:
    if (arg0 == 0) {
        return (arg1 * 0x30) + (s32) &data_021dd06c;
    }
    return (arg1 * 0x24) + (((arg0 - 1) * 0x6C) + (s32) &data_021dd0cc);
}
