#include "m2c.h"

void func_0209ba6c(s32 slot);
s32 func_020995c0(s32 kind);
void func_020a5948(s32 slot, s32 arg1, s32 y, s32 arg3, s32 a, s32 b, s32 c, s32 d, s32 scale, s32 arg9, s32 kind);
void func_0208f4ec(s32 slot, s32 arg1, s32 arg2);

void func_020a32a4(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;

    func_0209ba6c(1);
    a = func_020995c0(16);
    b = func_020995c0(17);
    c = func_020995c0(18);
    func_020a5948(1, arg0, -58, 0, a, b, c, func_020995c0(19), 0x400, 0, 2);
    func_0208f4ec(1, 12, 2);
}
