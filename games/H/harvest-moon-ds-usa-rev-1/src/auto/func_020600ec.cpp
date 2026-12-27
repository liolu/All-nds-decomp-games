/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217f588[];
extern s8 data_0218e3a4[];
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
        p   = data_0217f588;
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
void func_020534a4(...);
void func_02064110(...);
s8 func_020cb5a4(...);
void func_02144528(...);
void func_020600ec(s8 *arg0) {
    func_02004b0c(arg0 + 0x3128, 0);
    func_02004b0c(arg0 + 0x3158, 0);
    func_020534a4(arg0 + 0x2CEC, arg0 + 0x2CF8, 0x37, 0, 0xC8, 0x50, 2, 1);
    func_020534a4(arg0 + 0x3070, arg0 + 0x307C, 0x39, 2, 0x32, 0x98, 1, 1);
    func_020534a4(arg0 + 0x3184, arg0 + 0x3190, 0x38, 1, 0x28, 0x88, 1, 0);
    func_020534a4(arg0 + 0x3184, arg0 + 0x31C0, 0x38, 1, 0x58, 0x88, 1, 0);
    func_020534a4(arg0 + 0x3184, arg0 + 0x31F0, 0x38, 1, 0x88, 0x88, 1, 0);
    func_020534a4(arg0 + 0x3184, arg0 + 0x3220, 0x38, 1, 0xB8, 0x88, 1, 0);
    func_020534a4(arg0 + 0x3184, arg0 + 0x3250, 0x38, 1, 0xE8, 0x88, 1, 0);
    func_020534a4(arg0 + 0x2D28, arg0 + 0x2DD0, 0x35, 0, 0x20, 0x28, 2, 1);
    func_020534a4(arg0 + 0x2D34, arg0 + 0x2E00, 0x35, 0, 0x50, 0x28, 2, 1);
    func_020534a4(arg0 + 0x2D40, arg0 + 0x2E30, 0x35, 0, 0x80, 0x28, 2, 1);
    func_020534a4(arg0 + 0x2D4C, arg0 + 0x2E60, 0x35, 0, 0xB0, 0x28, 2, 1);
    func_020534a4(arg0 + 0x2D58, arg0 + 0x2E90, 0x35, 0, 0xE0, 0x28, 2, 1);
    func_020534a4(arg0 + 0x2D64, arg0 + 0x2EC0, 0x35, 0, 0x20, 0x60, 2, 1);
    func_020534a4(arg0 + 0x2D70, arg0 + 0x2EF0, 0x35, 0, 0x50, 0x60, 2, 1);
    func_020534a4(arg0 + 0x2D7C, arg0 + 0x2F20, 0x35, 0, 0x80, 0x60, 2, 1);
    func_020534a4(arg0 + 0x2D88, arg0 + 0x2F50, 0x35, 0, 0xB0, 0x60, 2, 1);
    func_020534a4(arg0 + 0x2D94, arg0 + 0x2F80, 0x35, 0, 0x20, 0x98, 2, 1);
    func_020534a4(arg0 + 0x2DA0, arg0 + 0x2FB0, 0x35, 0, 0x50, 0x98, 2, 1);
    func_020534a4(arg0 + 0x2DAC, arg0 + 0x2FE0, 0x35, 0, 0x80, 0x98, 2, 1);
    func_020534a4(arg0 + 0x2DB8, arg0 + 0x3010, 0x35, 0, 0xB0, 0x98, 2, 1);
    func_020534a4(arg0 + 0x2DC4, arg0 + 0x3040, 0x35, 0, 0xE0, 0x98, 2, 1);
    func_02144528(arg0 + 0x33A4, 0, 0xE);
    func_02144528(arg0 + 0x33D8, 0xFF, 5);
    func_02144528(arg0 + 0x33DD, 0xFF, 0xA);
    func_02144528(arg0 + 0x33D1, 0, 5);
    M2C_FIELD(arg0, s8 *, 0x33C0) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C1) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C2) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C3) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C4) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C5) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C6) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C7) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C8) = 0;
    M2C_FIELD(arg0, s8 *, 0x33C9) = 0;
    M2C_FIELD(arg0, s8 *, 0x33CA) = 0;
    M2C_FIELD(arg0, s8 *, 0x33D0) = 0;
    M2C_FIELD(arg0, s8 *, 0x33D6) = func_020cb5a4(2);
    M2C_FIELD(arg0, s8 *, 0x33D7) = 0;
    M2C_FIELD(arg0, s8 *, 0x33E7) = -1;
    M2C_FIELD(arg0, s8 *, 0x33E8) = 0xA;
    M2C_FIELD(arg0, s8 *, 0x33E9) = 0;
    M2C_FIELD(arg0, s8 *, 0x33EA) = 0;
    M2C_FIELD(arg0, s8 *, 0x33EB) = 0;
    M2C_FIELD(arg0, s8 *, 0x33EC) = 0;
    M2C_FIELD(arg0, s8 *, 0x33ED) = 0;
    M2C_FIELD(arg0, s8 *, 0x33EE) = 0;
    func_02064110(arg0);
    s32 q = (s32) data_0218e3a4;
    s32 u = *(s32 *) (arg0 + 8);
    Msg m(q, 0, 1, 1);
    func_02002228(u, &m);
}
}
