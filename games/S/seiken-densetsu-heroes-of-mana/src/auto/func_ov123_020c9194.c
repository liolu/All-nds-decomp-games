#include "m2c.h"

typedef struct {
    u8 pad0[4];
    u8 mutex[0x18];
    s32 f1c;
    u16 f20;
    u8 pad22[2];
    u8 f24;
    u8 f25;
    u16 f26;
    u8 f28[1];
} Ctx;

typedef struct {
    u8 pad[0xa];
    s16 len;
    s32 **src;
} Ent;

extern Ctx *data_ov123_020dfc60;
extern s32 func_ov123_0206f4b0(s32, void *);
extern void func_0200ef44(void *);
extern Ent *func_ov123_0206f978(s32);
extern void func_0200eed4(void *);
extern void func_02011008(void *, void *, s32);

s32 func_ov123_020c9194(void) {
    Ent *e;
    s32 v;
    data_ov123_020dfc60->f24 = 8;
    data_ov123_020dfc60->f25 = 2;
    if (func_ov123_0206f4b0(data_ov123_020dfc60->f1c, data_ov123_020dfc60->f28) == 0) {
        func_0200ef44(data_ov123_020dfc60->mutex);
        e = func_ov123_0206f978(data_ov123_020dfc60->f1c);
        if (e != 0) {
            func_02011008(*e->src, data_ov123_020dfc60->f28, e->len);
        }
        func_0200eed4(data_ov123_020dfc60->mutex);
        if (e == 0) {
            return -0x1e;
        }
    }
    v                        = data_ov123_020dfc60->f20;
    data_ov123_020dfc60->f26 = ((v >> 8) & 0xFF) | ((v << 8) & 0xFF00);
    return data_ov123_020dfc60->f20;
}
