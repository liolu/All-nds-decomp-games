/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vt7 {
    u8 unk_00[4];
    void (*fn)(void *, s32);
} Vt7;

typedef struct Ctx7 {
    u8 unk_00[0x24];
    Vt7 *unk_24;
} Ctx7;

typedef struct Obj7 {
    u8 unk_00[0x18];
    Ctx7 *unk_18;
    u8 unk_1C[0x36];
    s8 unk_52;
    s8 unk_53;
    u8 unk_54[4];
    u16 unk_58;
    u8 unk_5A;
    u8 unk_5B;
    s32 unk_5C;
    s32 unk_60;
    u8 unk_64[4];
    u16 unk_68;
} Obj7;

typedef struct Size {
    s32 w;
    s32 h;
} Size;

void func_ov009_020c7bf4(void *ctx, s32 id, s32 a, s32 b, s32 c);
Size func_ov009_020c7db0(void *ctx, s32 id, s32 b);
void func_ov009_020c7d64(void *ctx, s32 a, s32 b);

void func_ov009_020c7f04(Obj7 *obj) {
    s32 ra;
    s32 rb;
    s32 rc;
    u8 lx;
    u8 ly;

    obj->unk_18->unk_24->fn((u8 *) obj->unk_18 + 0x10, 0);
    func_ov009_020c7bf4(obj->unk_18, obj->unk_68, 0, 0, obj->unk_60);
    ra = func_ov009_020c7db0(obj->unk_18, obj->unk_68, 0).h;
    rb = func_ov009_020c7db0(obj->unk_18, obj->unk_68, 0).h;
    rc = func_ov009_020c7db0(obj->unk_18, obj->unk_68, 0).h;
    lx = ((rb + 7) / 8 * 8 - rc) >> 1;
    ly = (ra + 7) / 8;
    func_ov009_020c7bf4(obj->unk_18, obj->unk_58, 0, (u8) (lx + ly * 8), obj->unk_5C);
    func_ov009_020c7d64(obj->unk_18, obj->unk_52 + 1, obj->unk_53 + 1);
    obj->unk_5A = 0;
}
