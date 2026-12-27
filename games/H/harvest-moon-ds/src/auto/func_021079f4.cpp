#include "m2c.h"
class VC {
public:
    virtual void v0();
    virtual void v1();
    virtual void *v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 v6();
};
struct P {
    s16 a;
    s8 b, c;
};
extern "C" {

void func_020aeff4(void *);
void func_020c2868(void *);
void func_020f3fe0(void *, s32);
extern const P data_0215be2c;
extern s8 data_021920b8[];
extern s8 data_02194574[];
extern s32 data_021c8c5c;

struct E {
    s32 p0[2];
    s32 w;
    u8 a, b, c, d;
    s32 x;
    s32 p1[6];
};
void *func_021079f4(u8 *arg0, s32 arg1) {
    s32 var_r6;

    func_020f3fe0(arg0, 0);
    *(void **) (arg0 + 0)          = data_02194574;
    *(s32 *) (arg0 + 0x7C)         = 0;
    M2C_FIELD(arg0, s8 *, 0x80)    = 0;
    M2C_FIELD(arg0, s8 *, 0x81)    = 0;
    M2C_FIELD(arg0, s8 *, 0x82)    = 1;
    M2C_FIELD(arg0, void **, 0x94) = arg0;
    *(s32 *) (arg0 + 0xA4)         = 0;
    M2C_FIELD(arg0, s8 *, 0xA8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA9)    = 0;
    M2C_FIELD(arg0, s8 *, 0xAA)    = 1;
    *(s32 *) (arg0 + 0xC8)         = 0;
    M2C_FIELD(arg0, s8 *, 0xCC)    = 0;
    M2C_FIELD(arg0, s8 *, 0xCD)    = 0;
    M2C_FIELD(arg0, s8 *, 0xCE)    = 1;
    M2C_FIELD(arg0, s8 *, 0xCF)    = 0;
    *(s32 *) (arg0 + 0xD0)         = 0;
    M2C_FIELD(arg0, void **, 0xEC) = arg0;
    *(s32 *) (arg0 + 0x110)        = 0;
    M2C_FIELD(arg0, s8 *, 0x114)   = 0;
    M2C_FIELD(arg0, s8 *, 0x115)   = 0;
    M2C_FIELD(arg0, s8 *, 0x116)   = 1;
    M2C_FIELD(arg0, s8 *, 0x117)   = 0;
    *(s32 *) (arg0 + 0x118)        = 0;
    func_020aeff4(arg0 + 0x134);
    *(void **) (arg0 + 0x134) = data_021920b8;
    var_r6                    = ((VC *) (arg0 + 0x134))->v6();
    P *p                      = (P *) ((VC *) (arg0 + 0x134))->v2();
    for (; var_r6 != 0; p++, var_r6--) {
        p->a = data_0215be2c.a;
        p->b = data_0215be2c.b;
        p->c = data_0215be2c.c;
    }
    *(s32 *) (arg0 + 0x1DC)      = (s32) (data_021c8c5c + 0xC);
    *(s32 *) (arg0 + 0x1E0)      = arg1;
    *(s32 *) (arg0 + 0x264)      = 0;
    M2C_FIELD(arg0, s8 *, 0x268) = 0;
    M2C_FIELD(arg0, s8 *, 0x269) = 0;
    M2C_FIELD(arg0, s8 *, 0x26A) = 1;
    M2C_FIELD(arg0, s8 *, 0x26B) = 0;
    *(s32 *) (arg0 + 0x26C)      = 0;
    *(s32 *) (arg0 + 0x290)      = 0;
    M2C_FIELD(arg0, s8 *, 0x294) = 0;
    M2C_FIELD(arg0, s8 *, 0x295) = 0;
    M2C_FIELD(arg0, s8 *, 0x296) = 1;
    M2C_FIELD(arg0, s8 *, 0x297) = 0;
    *(s32 *) (arg0 + 0x298)      = 0;
    func_020c2868(arg0 + 0x2D8);
    M2C_FIELD(arg0, s8 *, 0x30C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x30E) = 0;
    M2C_FIELD(arg0, s8 *, 0x30D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x314)  = 0;
    M2C_FIELD(arg0, s16 *, 0x316) = 0;
    M2C_FIELD(arg0, s8 *, 0x315)  = 0;
    *(s32 *) (arg0 + 0x348)       = 0;
    M2C_FIELD(arg0, s8 *, 0x34C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x34D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x34E)  = 1;
    M2C_FIELD(arg0, s8 *, 0x34F)  = 0;
    *(s32 *) (arg0 + 0x350)       = 0;
    E *e                          = (E *) (arg0 + 0x370);
    do {
        e->w = 0;
        e->a = 0;
        e->b = 0;
        e->c = 1;
        e->d = 0;
        e->x = 0;
    } while (++e < (E *) (arg0 + 0x630));
    *(s32 *) (arg0 + 0x65C)      = 0x26C00;
    *(s32 *) (arg0 + 0x660)      = 0x26700;
    M2C_FIELD(arg0, s8 *, 0x664) = 0;
    M2C_FIELD(arg0, s8 *, 0x6B8) = 0;
    return arg0;
}
}
