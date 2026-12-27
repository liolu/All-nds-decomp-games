/* compiler: 2.0/sp1p5 -flag no-opt_common_subs -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
void func_02002228(...);
void func_020170a0(...);
void func_020177e8(...);
void func_02017904(...);
void func_02024720(...);
void func_0202475c(...);
void func_0202be78(...);
void func_0202bf50(...);
void func_0202bf90(...);
void func_0202cc64(...);
void func_0202ce1c(...);
void func_0202d034(...);
void func_0202d578(...);
s32 func_020aae40(...);
void func_020c62fc(...);
void func_02141790(...);

void func_0202bfbc(void *, void *, s32, s32, void *);
extern u8 data_0217c658[];
extern u8 data_0217c674[];
extern u8 data_0217c684[];
extern u8 data_0217c7e8[];
extern u8 data_0217f26c[];
extern u8 data_0217f288[];
extern u32 data_02180f94;
extern u8 data_0218a744[];
extern u8 data_0218a82c[];
extern u8 data_0218a830[];
extern u8 data_0218a83c[];
extern u8 data_0218a84c[];
extern u8 data_0218a858[];
extern u8 data_0218a86c[];
extern u8 data_0218a884[];
extern u8 data_0218a890[];
extern u8 data_0218a89c[];
extern u8 data_0218a8ac[];
extern u8 data_0218a8b8[];
extern u8 data_0218a8c4[];
extern u8 data_0218a8dc[];
extern u8 data_0218a8e4[];
extern u8 data_0218a8f0[];
extern u8 data_0218a900[];
extern u8 data_0218a90c[];
extern u8 data_0218a920[];
extern u8 data_0218a938[];
extern u8 data_0218a940[];
extern u8 data_0218a948[];
extern u8 data_0218a95c[];
extern u8 data_0218a968[];
extern u8 data_0218a97c[];
extern u8 data_0218a990[];
extern u8 data_0218a998[];
extern u8 data_0218a9a4[];
extern u8 data_0218a9b4[];
extern u8 data_0218a9bc[];
extern u8 data_0218a9c8[];
extern u8 data_0218a9dc[];
extern u8 data_0218a9e8[];
extern u8 data_0218a9f8[];
extern u8 data_0218aa08[];
extern u8 data_0218aa18[];
extern u8 data_0218aa28[];
extern u8 data_0218aa3c[];
extern u8 data_0219a0b8[];
extern u8 data_0219a2b8[];
extern u8 *data_021c8c5c;
u8 *func_0204fc34(u8 *arg0, s32 arg1);
}
struct Pay {
    void *p;
    u8 a, b, c, d;
};
struct Msg {
    void *vt;
    s32 type;
    Pay pay;
    s8 rest[24];
    Msg(s32 q, u8 a, u8 b, u8 c) {
        vt    = data_0217c7e8;
        type  = 8;
        Pay x = {0};
        x.p   = (void *) q;
        x.a   = a;
        x.b   = b;
        x.c   = c;
        pay.p = x.p;
        pay.a = x.a;
        pay.b = x.b;
        pay.c = x.c;
        pay.d = x.d;
    }
};
class Src {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};

u8 *func_0204fc34(u8 *arg0, s32 arg1) {
    u16 var_r2;
    u8 temp_r0;
    u8 *temp_r4;

    func_020170a0(arg0, arg1, 0x3E, 1);
    M2C_FIELD(arg0, u8 **, 0) = data_0218a744;
    func_02024720(arg0 + 0x23B4);
    temp_r4 = arg0 + 0x23C0;
    func_020177e8(temp_r4);
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217c684;
    M2C_FIELD(temp_r4, s16 *, 0x34) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, u8 **, 0x23C0)  = data_0217c658;
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217c674;
    M2C_FIELD(arg0, u8 **, 0x23C0)  = data_0217f26c;
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217f288;
    func_0202cc64(arg0 + 0x240C, 0);
    func_0202be78(arg0 + 0x29E4, 0);
    {
        s32 q = (s32) data_0218a82c;
        s32 u = arg1;
        Msg m(q, 0, 0, 0);
        func_02002228(u, &m);
    }
    func_0202475c(arg0 + 0x23B4, 5, 0x20, 3, 0);
    func_02017904(temp_r4, arg0 + 0x23B4, 0);
    M2C_FIELD(arg0, s32 *, 0x23C4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x23C8) = 0xB400;
    M2C_FIELD(arg0, s16 *, 0x23F4) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x23F6) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x23F8) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x23FA) = 0x18;
    if (func_020aae40(0xB7) != 0) {
        var_r2 = 6;
    } else {
        var_r2 = 5;
    }
    M2C_FIELD(arg0, u16 *, 0x2408) = var_r2;
    func_0202ce1c(arg0 + 0x240C, 4, 8, 0x1C, 0x10, 0x10);
    func_0202d034(arg0 + 0x240C, ((Src *) (arg0 + 0x1DB0))->v7(0), 1);
    func_0202d578(arg0 + 0x240C, 0x10, 0);
    func_0202bf50(arg0 + 0x29E4, (u32) (data_02180f94 << 0xB) >> 0x10);
    func_0202bf90(arg0 + 0x29E4);
    temp_r0 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    if (temp_r0 == 2) {
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218a830);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218a83c);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218a84c);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218a858);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218a86c);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218a884);
        }
    } else if (temp_r0 == 3) {
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218a890);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218a89c);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218a8ac);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218a8b8);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218a8c4);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218a8dc);
        }
    } else if (temp_r0 == 4) {
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218a8e4);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218a8f0);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218a900);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218a90c);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218a920);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218a938);
        }
    } else if (temp_r0 == 5) {
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218a940);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218a948);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218a95c);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218a968);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218a97c);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218a990);
        }
    } else if (temp_r0 == 1) {
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218a998);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218a9a4);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218a9b4);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218a9bc);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218a9c8);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218a9dc);
        }
    } else {
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 1, data_0218a9e8);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 3, data_0218a9f8);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 5, data_0218aa08);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 7, data_0218aa18);
        func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 9, data_0218aa28);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202bfbc(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218aa3c);
        }
    }
    func_02141790(data_0219a0b8, ((Src *) (arg0 + 0x1DB0))->v7(0), data_0219a2b8 - data_0219a0b8);
    M2C_FIELD(arg0, s32 *, 0x2404) = -1;
    M2C_FIELD(arg0, s8 *, 0x2400)  = 0;
    func_020c62fc(2, 1, 0);
    return arg0;
}
