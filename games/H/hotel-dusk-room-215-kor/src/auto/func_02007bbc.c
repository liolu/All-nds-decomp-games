#include "m2c.h"

void func_020bfdd0();
void func_020c00d8();
void func_020bff70();
s32 func_020c00b0();
void func_020c026c();
void func_02007bbc(void) {
    func_020bfdd0();
    func_020c00d8();
    func_020bff70();
    func_020c00b0(0, 0x1F, 0x7FFF, 0, 0);
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_020c026c(0x800, 0xDDB, 0x1555, 0x1000, 0x190000, 0x1000, 1, 0);
    *(s32 *) 0x0400044C = 0;
}
