/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern u8 data_0218b778[];
void func_02002228(s32, void *);
void func_02052848(...);
void func_021417d0(...);
}
struct S {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q, u8 a, u8 b, u8 c) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = c;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" void func_02059a9c(u8 *self) {
    func_02052848(self + 0x2D28, self + 0x2D34, 0x37, 8, 0x20, 0x50, 2, 1);
    func_02052848(self + 0x2CEC, self + 0x2CF8, 0x37, 10, 0xA0, 0x50, 2, 1);
    func_02052848(self + 0x2D64, self + 0x2D70, 0x39, 2, 0x30, 0x50, 0, 1);
    func_02052848(self + 0x2DA0, self + 0x2DAC, 0x39, 0, 0x10, 0x18, 1, 1);
    func_02052848(self + 0x2DA0, self + 0x2DDC, 0x39, 0, 0x10, 0x88, 1, 1);
    func_02052848(self + 0x2E0C, self + 0x2E3C, 0x36, 0, 0x18, 0x20, 1, 0);
    func_02052848(self + 0x2E18, self + 0x2E6C, 0x36, 0, 0x1C, 0x20, 1, 1);
    func_02052848(self + 0x2E24, self + 0x2E9C, 0x36, 0, 0x18, 0x90, 1, 0);
    func_02052848(self + 0x2E30, self + 0x2ECC, 0x36, 0, 0x1C, 0x90, 1, 1);
    func_02052848(self + 0x2EFC, self + 0x2F8C, 0x35, 0, 0x48, 0x28, 1, 1);
    func_02052848(self + 0x2F08, self + 0x2FBC, 0x35, 0, 0x60, 0x28, 1, 1);
    func_02052848(self + 0x2F14, self + 0x2FEC, 0x35, 0, 0x78, 0x28, 1, 0);
    func_02052848(self + 0x2F20, self + 0x301C, 0x35, 0, 0x90, 0x28, 1, 0);
    func_02052848(self + 0x2F2C, self + 0x304C, 0x35, 0, 0xA8, 0x28, 1, 0);
    func_02052848(self + 0x2F38, self + 0x307C, 0x35, 0, 0xC0, 0x28, 1, 0);
    func_02052848(self + 0x2F44, self + 0x30AC, 0x35, 0, 0x48, 0x98, 1, 1);
    func_02052848(self + 0x2F50, self + 0x30DC, 0x35, 0, 0x60, 0x98, 1, 1);
    func_02052848(self + 0x2F5C, self + 0x310C, 0x35, 0, 0x78, 0x98, 1, 0);
    func_02052848(self + 0x2F68, self + 0x313C, 0x35, 0, 0x90, 0x98, 1, 0);
    func_02052848(self + 0x2F74, self + 0x316C, 0x35, 0, 0xA8, 0x98, 1, 0);
    func_02052848(self + 0x2F80, self + 0x319C, 0x35, 0, 0xC0, 0x98, 1, 0);
    func_021417d0(self + 0x33E0, 0, 0xC);
    func_021417d0(self + 0x33EC, 0, 0x35);
    func_021417d0(self + 0x3421, 0, 0xA);
    self[0x342B] = 0;
    self[0x342C] = 0;
    self[0x342D] = 1;
    self[0x342E] = 0;
    self[0x342F] = 0;
    self[0x3430] = 0;
    self[0x3436] = 0;
    self[0x3437] = 2;
    self[0x343E] = 0;
    self[0x343F] = 0;
    self[0x3440] = 0;
    self[0x3447] = 0;
    self[0x3448] = 0;
    self[0x3449] = 0;
    self[0x344A] = 0;
    self[0x344B] = 0;
    self[0x344C] = 0;
    func_02052848(self + 0x31CC, self + 0x31D8, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x3208, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x3238, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x3268, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x3298, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x32C8, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x32F8, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x3328, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x3358, 0x38, 0, 0xC0, 0x98, 1, 0);
    func_02052848(self + 0x31CC, self + 0x3388, 0x38, 0, 0xC0, 0x98, 1, 0);
    s32 q = (s32) data_0218b778;
    s32 u = *(s32 *) (self + 8);
    Msg m(q, 0, 1, 1);
    func_02002228(u, &m);
}
