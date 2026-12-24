#include "m2c.h"

void func_02099a70();
void func_02099ed8();
void func_02099a9c();
void func_02099e14(s32 arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_02099a70(sp0);
    func_02099ed8(sp4, arg0 + 4);
    func_02099ed8(sp10, arg0 + 0x10);
    func_02099ed8(arg0 + 4, arg1 + 4);
    func_02099ed8(arg0 + 0x10, arg1 + 0x10);
    func_02099ed8(arg1 + 4, sp4);
    func_02099ed8(arg1 + 0x10, sp10);
    func_02099a9c(sp0);
}
