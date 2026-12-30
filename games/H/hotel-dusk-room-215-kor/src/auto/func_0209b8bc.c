#include "m2c.h"

void func_0209b518();
void func_0209b980();
void func_0209b544();
void func_0209b8bc(s32 arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_0209b518(sp0);
    func_0209b980(sp4, arg0 + 4);
    func_0209b980(sp10, arg0 + 0x10);
    func_0209b980(arg0 + 4, arg1 + 4);
    func_0209b980(arg0 + 0x10, arg1 + 0x10);
    func_0209b980(arg1 + 4, sp4);
    func_0209b980(arg1 + 0x10, sp10);
    func_0209b544(sp0);
}
