#include "m2c.h"

typedef struct {
    u8 pad0[0x32];
    u16 h32;
    u16 h34;
    u16 h36;
    u8 pad38[0x4c8];
    u16 h500;
    u16 h502;
    u8 pad504[4];
    void *p508;
    u8 pad50c[0xc];
    u16 h518;
    u16 h51a;
    void *p51c;
    u8 pad520[4];
    u16 h524;
} PW;

typedef struct {
    u8 pad0[0x1318];
    s32 w1318;
    u8 pad131c[0x1c8];
    s32 w14e4;
    s32 w14e8[15];
    u8 b1524;
    u8 pad1525;
    s8 b1526[15];
} QW;

extern struct {
    s32 w0;
    u32 w4;
    PW *w8;
    QW *wc;
} data_020415e0;

s32 func_0200fa98(void);
void func_0200faac(s32);
void func_0201027c(s32, void *, s32);
void func_0201b00c(s32);
void func_0201fa10(s32);
void func_0201fa40(void *);
void func_020103a0(void *, s32, s32);
void func_0201d390(void);
s32 func_0201ede8(void);
s32 func_020118a8(s32, s32);
extern void func_0201b260(void);
extern void func_0201da80(void);

s32 func_0201eebc(u16 arg) {
    s32 old;
    s32 r;
    s32 cb;
    s32 i;
    u8 *w;
    old                   = func_0200fa98();
    data_020415e0.w8->h32 = arg;
    w                     = (u8 *) data_020415e0.wc;
    data_020415e0.w4      = ((u32) w + 0x1f + 0x7d00) & ~0x1f;
    cb                    = *(s32 *) (w + 0x14e4);
    func_0201027c(0, w + 0x1340, 0x69c0);
    func_0201b00c(cb);
    data_020415e0.wc->w1318 = data_020415e0.w8->h500 - 6;
    func_0201fa10(data_020415e0.w8->h502);
    func_0201fa40((u8 *) data_020415e0.wc + 0x1538);
    for (i = 0; i < 15; i++) {
        data_020415e0.wc->w14e8[i] = 0;
        data_020415e0.wc->b1526[i] = -1;
    }
    data_020415e0.wc->b1524 = 0;
    func_0201027c(0, (u8 *) data_020415e0.wc + 0x1788, 0x5d40);
    func_020103a0((u8 *) data_020415e0.wc + 0x1754, 0, 0x1e);
    data_020415e0.w8->h524 = 1;
    data_020415e0.w8->p51c = func_0201b260;
    data_020415e0.w8->p508 = func_0201da80;
    data_020415e0.w8->h34  = data_020415e0.w8->h500;
    data_020415e0.w8->h518 = (data_020415e0.w8->h34 + 0x23) & ~0x1f;
    data_020415e0.w8->h36  = data_020415e0.w8->h502;
    data_020415e0.w8->h51a = ((data_020415e0.w8->h36 + 0xe) * 15 + 0x29 & ~0x1f) << 1;
    func_0201d390();
    r = func_0201ede8();
    func_0200faac(old);
    *(s32 *) ((u8 *) data_020415e0.wc + 0x74c8) = func_020118a8(0xf, 1);
    return r;
}
