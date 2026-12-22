#include "m2c.h"

M2C_UNK func_02058634(); /* extern */

void func_020684d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x790) = (s32) (M2C_FIELD(arg0, s32 *, 0x790) & ~8);
    func_02058634(arg0, arg0 + 0x808, 0, 0);
    func_02058634(arg0, arg0 + 0x810, 0, 0);
    func_02058634(arg0, arg0 + 0x818, 0, 0);
}
