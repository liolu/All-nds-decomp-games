#include "m2c.h"

void func_020a8908();
void func_0209ba6c();
void func_020a5948();
void func_0208f4ec();
s32 func_020995c0();

void func_020a1ebc(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    func_0209ba6c(1);
    a = func_020995c0(0x10);
    b = func_020995c0(0x11);
    c = func_020995c0(0x12);
    d = func_020995c0(0x13);
    func_020a5948(1, arg0, 1 - 0x3b, 0, a, b, c, d, 0x400, 0, 0);
    func_0208f4ec(1, 0xc, 2);
}
