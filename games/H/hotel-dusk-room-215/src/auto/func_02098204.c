#include "m2c.h"

s32 func_02098204(s32 arg0, s32 arg1, s32 arg2) {
    short new_var;
    new_var = (((s32) (*((u8 *) (((s8 *) (arg0 + arg2)) + 0x1306)))) >> ((u16) (arg1 - 1))) & 1;
    if (new_var & 0xFF) {
        return 1;
    }
    return 0;
}
