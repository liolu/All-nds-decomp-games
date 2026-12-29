/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_020f84c8(Obj *arg0, s32 arg1, s32 arg2) {
    Unk1 *lr;
    u8 *ip;
    Unk2 *q;
    Unk3 *pp;
    u16 off;
    u16 n;
    s32 v;

    lr         = (Unk1 *) ((u8 *) arg0 + arg0->unk_08);
    off        = lr->unk_0a;
    ip         = (u8 *) lr + 4;
    n          = *(u16 *) (ip + off);
    q          = (Unk2 *) (ip + off + (n * arg1));
    pp         = (Unk3 *) ((u8 *) lr + q->unk_04);
    v          = pp->unk_0c;
    pp->unk_0c = (v & ~0x3F000000) | (arg2 << 0x18);
}
