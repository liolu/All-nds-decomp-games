/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Quad {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Quad;

typedef struct Obj {
    u8 unk_00[0x1C];
    u8 unk_1C[0xDC];
    u16 unk_F8;
    u8 unk_FA[2];
    s32 unk_FC;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10C;
} Obj;

void func_02076514(void *a);
void func_02076eb8(void *a, void *quads, u16 count, void *ids);
static inline void set_quad(Quad *q, s32 a, s32 b, s32 c, s32 d) {
    q->a = a;
    q->b = b;
    q->c = c;
    q->d = d;
}

void func_ov008_020c78b0(Obj *arg0) {
    Quad quads[4];
    u16 ids[4];

    func_02076514(&arg0->unk_1C);
    set_quad(&quads[0], arg0->unk_100 << 12, arg0->unk_104 << 12, 0, 0);
    set_quad(&quads[1], arg0->unk_100 << 12, (arg0->unk_104 + arg0->unk_10C) << 12, 0, 0);
    set_quad(&quads[2], (arg0->unk_100 + arg0->unk_108) << 12, (arg0->unk_104 + arg0->unk_10C) << 12, 0, 0);
    set_quad(&quads[3], (arg0->unk_100 + arg0->unk_108) << 12, arg0->unk_104 << 12, 0, 0);
    ids[0] = arg0->unk_F8;
    ids[1] = arg0->unk_F8;
    ids[2] = arg0->unk_F8;
    ids[3] = arg0->unk_F8;
    func_02076eb8(&arg0->unk_1C, quads, (u16) arg0->unk_FC, ids);
}
