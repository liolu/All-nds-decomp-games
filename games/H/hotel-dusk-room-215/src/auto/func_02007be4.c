#include "m2c.h"

void func_020bf030();
void func_020bed28();
void func_020beec4();
s32 func_020bedd0();
void func_020bf620();
void func_02007be4(void) {
    func_020bf030();
    func_020bed28();
    func_020beec4();
    func_020bedd0(0, 0x1F, 0x7FFF, 0, 0);
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_020bf620(0x800, 0xDDB, 0x1555, 0x1000, 0x190000, 0x1000, 1, 0);
    *(s32 *) 0x0400044C = 0;
}
