#include "m2c.h"

s32 func_020995c0();
void func_020a8908();

void func_020a792c(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;

    a = func_020995c0(0x11);
    b = func_020995c0(0x12);
    c = func_020995c0(0x13);
    func_020a8908(1, arg0, 1 - 0x3b, 0, 0xb0, a, b, c, 0x400, 0, 0);
}
