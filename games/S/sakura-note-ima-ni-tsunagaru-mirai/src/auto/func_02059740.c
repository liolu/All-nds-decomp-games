#include "m2c.h"

s32 func_02058124();                 /* extern */
M2C_UNK func_020585bc();         /* extern */

void func_02059740(void *arg0, s32 arg1) {
    if (func_02058124(arg0, 0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x27C) = arg1;
    func_020585bc(arg0, arg0 + 0x30, arg1);
}
