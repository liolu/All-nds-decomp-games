#include "m2c.h"

void func_020bf31c();
void func_020bf014();
void func_020bf1b0();
s32 func_020bf0bc();
void func_020bf90c();
void func_02007bcc(void) {
    func_020bf31c();
    func_020bf014();
    func_020bf1b0();
    func_020bf0bc(0, 0x1F, 0x7FFF, 0, 0);
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_020bf90c(0x800, 0xDDB, 0x1555, 0x1000, 0x190000, 0x1000, 1, 0);
    *(s32 *) 0x0400044C = 0;
}
