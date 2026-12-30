#include "m2c.h"

void func_020c10d4();
void func_020c0dcc();
void func_020c0f68();
s32 func_020c0e74();
void func_020c16c4();
void func_02007c78(void) {
    func_020c10d4();
    func_020c0dcc();
    func_020c0f68();
    func_020c0e74(0, 0x1F, 0x7FFF, 0, 0);
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_020c16c4(0x800, 0xDDB, 0x1555, 0x1000, 0x190000, 0x1000, 1, 0);
    *(s32 *) 0x0400044C = 0;
}
