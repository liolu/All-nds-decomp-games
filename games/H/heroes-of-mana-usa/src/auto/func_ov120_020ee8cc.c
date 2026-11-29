#include "m2c.h"
typedef struct Rec {
    u32 a : 2;
    u32 c : 10;
    u32 b : 10;
    u32 a2 : 10;
    u32 t;
    u32 pad8;
    u32 d : 14;
    u32 e : 14;
    u32 pe : 4;
    u32 f : 14;
    u32 g : 8;
    u32 pg : 10;
} Rec;
typedef struct G {
    u8 pad[0x16];
    s16 h16;
} G;
extern G data_ov120_020f41f0;
extern u32 data_ov120_020f46bc[];
Rec *func_ov120_020ee11c(s32);
u8 *func_ov120_020ee158(s32);
void func_ov120_020ee330(s32, s32, u32, u32, u32, s32);
void func_ov120_020ed37c(s32, s32, s32, s32, s32, s32, s32);
void func_ov120_020ee3f4(s32, s32, s32, s32, s32);

void func_ov120_020ee8cc(s32 x, s32 fl) {
    Rec *r;
    u8 *p;
    r                      = func_ov120_020ee11c(data_ov120_020f41f0.h16);
    p                      = func_ov120_020ee158(data_ov120_020f41f0.h16);
    data_ov120_020f46bc[3] = 0x5C8;
    func_ov120_020ee330(0x10, x + 6, r->t / 3600 / 60, r->t / 3600 % 60, r->t / 60 % 60, fl);
    func_ov120_020ed37c(r->a2, 0x15, x + 9, 3, 1, fl, 0x380);
    func_ov120_020ed37c(r->b, 0x15, x + 0xC, 3, 1, fl, 0x380);
    func_ov120_020ed37c(r->c, 0x15, x + 0xF, 3, 1, fl, 0x380);
    func_ov120_020ed37c(r->e, 0x14, x + 0x12, 4, 1, fl, 0x380);
    func_ov120_020ed37c(r->d, 0x14, x + 0x15, 4, 1, fl, 0x380);
    func_ov120_020ed37c(r->g, 0x15, x + 0x18, 3, 1, fl, 0x380);
    func_ov120_020ed37c(r->f, 0x14, x + 0x1B, 4, 1, fl, 0x380);
    func_ov120_020ee3f4(0x19, x + 6, p[0], 0, fl);
    func_ov120_020ee3f4(0x19, x + 9, p[4], 0, fl);
    func_ov120_020ee3f4(0x19, x + 0xC, p[1], 0, fl);
    func_ov120_020ee3f4(0x19, x + 0xF, p[6], 0, fl);
    func_ov120_020ee3f4(0x19, x + 0x12, p[5], 0, fl);
    func_ov120_020ee3f4(0x19, x + 0x15, p[2], 0, fl);
    func_ov120_020ee3f4(0x19, x + 0x18, p[3], 0, fl);
    func_ov120_020ee3f4(0x19, x + 0x1B, p[8], 0, fl);
}
