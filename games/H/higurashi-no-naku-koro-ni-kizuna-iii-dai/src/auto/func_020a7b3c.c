#include "m2c.h"

void func_020a8a9c();
void func_020a8908();
s32 func_020995c0();

void func_020a7b3c(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;

    func_020a8a9c(1);
    a = func_020995c0(0x11);
    b = func_020995c0(0x12);
    c = func_020995c0(0x13);
    func_020a8908(1, arg0, 1 - 0x3b, 0, 0xb0, a, b, c, 0x400, 0, 0);
}
