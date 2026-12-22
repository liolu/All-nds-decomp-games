#include "m2c.h"

s32 func_02058124();                        /* extern */
M2C_UNK func_020582d0();          /* extern */
M2C_UNK func_0205841c();           /* extern */
M2C_UNK func_02058458();           /* extern */

void func_02066c80(s32 arg0) {
    if (func_02058124(arg0, arg0 + 0x768) != 1) {
        return;
    }
    if (func_02058124(arg0, arg0 + 0x30) != 1) {
        return;
    }
    func_0205841c(arg0, arg0 + 0x768, 0x10);
    func_020582d0(arg0, arg0 + 0x30, arg0 + 0x768, 0x1388);
    func_02058458(arg0, arg0 + 0x768, 0xF);
}
