#include "m2c.h"

void func_0209b5b4();
void func_0209ba1c();
void func_0209b5e0();
void func_0209b958(s32 arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_0209b5b4(sp0);
    func_0209ba1c(sp4, arg0 + 4);
    func_0209ba1c(sp10, arg0 + 0x10);
    func_0209ba1c(arg0 + 4, arg1 + 4);
    func_0209ba1c(arg0 + 0x10, arg1 + 0x10);
    func_0209ba1c(arg1 + 4, sp4);
    func_0209ba1c(arg1 + 0x10, sp10);
    func_0209b5e0(sp0);
}
