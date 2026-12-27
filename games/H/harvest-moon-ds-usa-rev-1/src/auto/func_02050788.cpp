/* compiler: 2.0/sp1p5 -flag no-opt_common_subs -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
void func_02002228(...);
void func_020179cc(...);
void func_02018114(...);
void func_02018230(...);
void func_02025050(...);
void func_0202508c(...);
void func_0202c874(...);
void func_0202c94c(...);
void func_0202c98c(...);
void func_0202d660(...);
void func_0202d818(...);
void func_0202da30(...);
void func_0202df74(...);
s32 func_020abbd0(...);
void func_020c7928(...);
void func_021444e8(...);

void func_0202c9b8(void *, void *, s32, s32, void *);
extern u8 data_0217f3f8[];
extern u8 data_0217f414[];
extern u8 data_0217f424[];
extern u8 data_0217f588[];
extern u8 data_02181ee8[];
extern u8 data_02181f04[];
extern u32 data_02183c24;
extern u8 data_0218d370[];
extern u8 data_0218d458[];
extern u8 data_0218d45c[];
extern u8 data_0218d468[];
extern u8 data_0218d478[];
extern u8 data_0218d484[];
extern u8 data_0218d498[];
extern u8 data_0218d4b0[];
extern u8 data_0218d4bc[];
extern u8 data_0218d4c8[];
extern u8 data_0218d4d8[];
extern u8 data_0218d4e4[];
extern u8 data_0218d4f0[];
extern u8 data_0218d508[];
extern u8 data_0218d510[];
extern u8 data_0218d51c[];
extern u8 data_0218d52c[];
extern u8 data_0218d538[];
extern u8 data_0218d54c[];
extern u8 data_0218d564[];
extern u8 data_0218d56c[];
extern u8 data_0218d574[];
extern u8 data_0218d588[];
extern u8 data_0218d594[];
extern u8 data_0218d5a8[];
extern u8 data_0218d5bc[];
extern u8 data_0218d5c4[];
extern u8 data_0218d5d0[];
extern u8 data_0218d5e0[];
extern u8 data_0218d5e8[];
extern u8 data_0218d5f4[];
extern u8 data_0218d608[];
extern u8 data_0218d614[];
extern u8 data_0218d624[];
extern u8 data_0218d634[];
extern u8 data_0218d644[];
extern u8 data_0218d654[];
extern u8 data_0218d668[];
extern u8 data_0219ce70[];
extern u8 data_0219d070[];
extern u8 *data_021cba20;
u8 *func_02050788(u8 *arg0, s32 arg1);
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
        vt    = data_0217f588;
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

u8 *func_02050788(u8 *arg0, s32 arg1) {
    u16 var_r2;
    u8 temp_r0;
    u8 *temp_r4;

    func_020179cc(arg0, arg1, 0x3E, 1);
    M2C_FIELD(arg0, u8 **, 0) = data_0218d370;
    func_02025050(arg0 + 0x23B4);
    temp_r4 = arg0 + 0x23C0;
    func_02018114(temp_r4);
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, u8 **, 0x23C0)  = data_0217f3f8;
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_0217f414;
    M2C_FIELD(arg0, u8 **, 0x23C0)  = data_02181ee8;
    M2C_FIELD(temp_r4, u8 **, 0x30) = data_02181f04;
    func_0202d660(arg0 + 0x240C, 0);
    func_0202c874(arg0 + 0x29E4, 0);
    {
        s32 q = (s32) data_0218d458;
        s32 u = arg1;
        Msg m(q, 0, 0, 0);
        func_02002228(u, &m);
    }
    func_0202508c(arg0 + 0x23B4, 5, 0x20, 3, 0);
    func_02018230(temp_r4, arg0 + 0x23B4, 0);
    M2C_FIELD(arg0, s32 *, 0x23C4) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x23C8) = 0xB400;
    M2C_FIELD(arg0, s16 *, 0x23F4) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x23F6) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x23F8) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x23FA) = 0x18;
    if (func_020abbd0(0xB7) != 0) {
        var_r2 = 6;
    } else {
        var_r2 = 5;
    }
    M2C_FIELD(arg0, u16 *, 0x2408) = var_r2;
    func_0202d818(arg0 + 0x240C, 4, 8, 0x1C, 0x10, 0x10);
    func_0202da30(arg0 + 0x240C, ((Src *) (arg0 + 0x1DB0))->v7(0), 1);
    func_0202df74(arg0 + 0x240C, 0x10, 0);
    func_0202c94c(arg0 + 0x29E4, (u32) (data_02183c24 << 0xB) >> 0x10);
    func_0202c98c(arg0 + 0x29E4);
    temp_r0 = M2C_FIELD(data_021cba20, u8 *, 0x8e60);
    if (temp_r0 == 2) {
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218d45c);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218d468);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218d478);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218d484);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218d498);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218d4b0);
        }
    } else if (temp_r0 == 3) {
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218d4bc);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218d4c8);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218d4d8);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218d4e4);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218d4f0);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218d508);
        }
    } else if (temp_r0 == 4) {
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218d510);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218d51c);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218d52c);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218d538);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218d54c);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218d564);
        }
    } else if (temp_r0 == 5) {
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218d56c);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218d574);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218d588);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218d594);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218d5a8);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218d5bc);
        }
    } else if (temp_r0 == 1) {
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 1, data_0218d5c4);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 3, data_0218d5d0);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 5, data_0218d5e0);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 7, data_0218d5e8);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 4, 9, data_0218d5f4);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218d608);
        }
    } else {
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 1, data_0218d614);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 3, data_0218d624);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 5, data_0218d634);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 7, data_0218d644);
        func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 9, data_0218d654);
        if (M2C_FIELD(arg0, u16 *, 0x2408) == 6) {
            func_0202c9b8(arg0 + 0x29E4, arg0 + 0x240C, 6, 0xB, data_0218d668);
        }
    }
    func_021444e8(data_0219ce70, ((Src *) (arg0 + 0x1DB0))->v7(0), data_0219d070 - data_0219ce70);
    M2C_FIELD(arg0, s32 *, 0x2404) = -1;
    M2C_FIELD(arg0, s8 *, 0x2400)  = 0;
    func_020c7928(2, 1, 0);
    return arg0;
}
