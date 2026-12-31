/* compiler: 2.0/sp1p5 -O0,p */
#include "m2c.h"

void func_0200a72c(s32 arg0);
void func_0200f2e4(s32 arg0, s32 arg1, s32 arg2);
void func_0200ac70(void);

void func_0202be20(void) {
    func_0200a72c(0x1FF);
    func_0200f2e4(0, 0x06800000, 0xA4000);
    func_0200ac70();
    func_0200f2e4(0xC0, 0x07000000, 0x400);
    func_0200f2e4(0xC0, 0x07000400, 0x400);
    func_0200f2e4(0, 0x05000000, 0x400);
    func_0200f2e4(0, 0x05000400, 0x400);
}
