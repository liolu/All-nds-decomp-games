/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern s8 data_0218b778[];
}
struct S {
    s32 v;
    s8 a;
    u8 b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q, s8 a, u8 b, u8 c) {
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
extern "C" {
void func_02002228(s32, void *);
void func_02004b0c(...);
void func_02052848(...);
void func_02063458(...);
s8 func_020c9f74(...);
void func_021417d0(...);
void func_020530ac(s8 *arg0) {
    func_02052848(arg0 + 0x2CEC, arg0 + 0x2CF8, 0x37, 0, 0xB8, 0x40, 2, 1);
    func_02052848(arg0 + 0x2D28, arg0 + 0x2D34, 0x39, 2, 0x18, 0x98, 0, 1);
    func_02052848(arg0 + 0x2D64, arg0 + 0x2DA0, 0x35, 0, 0x20, 0x98, 2, 1);
    func_02052848(arg0 + 0x2D70, arg0 + 0x2DD0, 0x35, 0, 0x50, 0x98, 2, 1);
    func_02052848(arg0 + 0x2D7C, arg0 + 0x2E00, 0x35, 0, 0x80, 0x98, 2, 1);
    func_02052848(arg0 + 0x2D88, arg0 + 0x2E30, 0x35, 0, 0xB0, 0x98, 2, 1);
    func_02052848(arg0 + 0x2D94, arg0 + 0x2E60, 0x35, 0, 0xE0, 0x98, 2, 1);
    func_02052848(arg0 + 0x2E90, arg0 + 0x2E9C, 0x39, 1, 0x18, 0x80, 1, 0);
    func_02052848(arg0 + 0x2E90, arg0 + 0x2ECC, 0x39, 1, 0x48, 0x80, 1, 0);
    func_02052848(arg0 + 0x2E90, arg0 + 0x2EFC, 0x39, 1, 0x78, 0x80, 1, 0);
    func_02052848(arg0 + 0x2E90, arg0 + 0x2F2C, 0x39, 1, 0xA8, 0x80, 1, 0);
    func_02052848(arg0 + 0x2E90, arg0 + 0x2F5C, 0x39, 1, 0xD8, 0x80, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x2F98, 0x38, 1, 0x28, 0x88, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x2FC8, 0x38, 1, 0x58, 0x88, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x2FF8, 0x38, 1, 0x88, 0x88, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x3028, 0x38, 1, 0xB8, 0x88, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x3058, 0x38, 1, 0xE8, 0x88, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x3088, 0x38, 0, 0x20, 0x98, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x30B8, 0x38, 0, 0x50, 0x98, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x30E8, 0x38, 0, 0x80, 0x98, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x3118, 0x38, 0, 0xB0, 0x98, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x3148, 0x38, 0, 0xE0, 0x98, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x3178, 0x38, 0, 0x18, 0xA8, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x31A8, 0x38, 0, 0x48, 0xA8, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x31D8, 0x38, 0, 0x78, 0xA8, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x3208, 0x38, 0, 0xA8, 0xA8, 1, 0);
    func_02052848(arg0 + 0x2F8C, arg0 + 0x3238, 0x38, 0, 0xD8, 0xA8, 1, 0);
    func_021417d0(arg0 + 0x3290, 0, 0x35);
    func_021417d0(arg0 + 0x32CF, 0, 5);
    func_021417d0(arg0 + 0x32CA, 0, 5);
    func_021417d0(arg0 + 0x32D4, 0, 5);
    func_021417d0(arg0 + 0x32C5, 0, 5);
    M2C_FIELD(arg0, s8 *, 0x32D9) = 0;
    M2C_FIELD(arg0, s8 *, 0x32DA) = 0;
    M2C_FIELD(arg0, s8 *, 0x32DC) = 0;
    M2C_FIELD(arg0, s8 *, 0x32DD) = 0;
    M2C_FIELD(arg0, s8 *, 0x32DE) = 0;
    M2C_FIELD(arg0, s8 *, 0x32DB) = 0;
    M2C_FIELD(arg0, s8 *, 0x32E8) = 0;
    M2C_FIELD(arg0, s8 *, 0x32E9) = 0;
    M2C_FIELD(arg0, s8 *, 0x32E7) = 0;
    M2C_FIELD(arg0, s8 *, 0x32E6) = 0;
    M2C_FIELD(arg0, s8 *, 0x32DF) = 0;
    M2C_FIELD(arg0, s8 *, 0x32E0) = 0;
    s32 q                         = (s32) data_0218b778;
    s32 u                         = *(s32 *) (arg0 + 8);
    Msg m(q, 0, 1, 1);
    func_02002228(u, &m);
}
}
