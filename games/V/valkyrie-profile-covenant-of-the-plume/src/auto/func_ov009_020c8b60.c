/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pair {
    s32 a;
    s32 b;
} Pair;

typedef struct Self {
    u8 unk_00[0x18];
    void *p18;
    u8 unk_1C[0x3C];
    u16 u58;
    u8 unk_5A[8];
    u16 u62;
    u16 u64;
} Self;

void func_ov009_020c860c(Self *self);
void func_ov009_020c7db0(Pair *out, void *p, u16 v, s32 z);
void func_ov009_020c7bf4(void *p, u16 v, s32 z, s32 w, s32 stack);

void func_ov009_020c8b60(Self *arg0) {
    Pair p1;
    Pair p2;
    Pair p3;
    s32 r6;
    s32 r4;
    s32 r2;
    u8 r4b;
    u8 r6b;

    func_ov009_020c860c(arg0);
    func_ov009_020c7db0(&p1, arg0->p18, arg0->u62, 0);
    r6 = p1.b;
    func_ov009_020c7db0(&p2, arg0->p18, arg0->u62, 0);
    r4 = p2.b;
    func_ov009_020c7db0(&p3, arg0->p18, arg0->u58, 0);
    r2  = p3.b;
    r4b = (u8) (((((r6 + 7) / 8) * 8) - r4) / 2);
    r6b = (u8) ((r2 + 7) / 8);
    func_ov009_020c7bf4(arg0->p18, arg0->u62, 0, r4b + (r6b << 3), 3);
    r6b = (u8) (r6b + 2);
    func_ov009_020c7bf4(arg0->p18, arg0->u64, 0, r4b + (r6b << 3), 3);
}
