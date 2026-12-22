#include "m2c.h"

M2C_UNK func_02058634(); /* extern */

void func_02068474(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x790) = (s32) (M2C_FIELD(arg0, s32 *, 0x790) | 8);
    M2C_FIELD(arg0, s8 *, 0x82C)  = 0;
    func_02058634(arg0, arg0 + 0x808, 1);
    func_02058634(arg0, arg0 + 0x810, 1, 0);
    func_02058634(arg0, arg0 + 0x818, 1, 0);
}
