/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef enum {
    NO,
    YES
} Bool;

typedef struct {
    u8 pad00[0x14];
    s32 unk_14;
    u8 pad18[0x14];
    s32 unk_2C;
    s32 unk_30;
    u16 unk_34;
    u16 unk_36;
    s32 unk_38;
    s32 unk_3C;
    u8 unk_40;
} Tex;
typedef struct {
    s32 m[4][4];
} Mtx44;
typedef struct {
    s32 m[4][3];
} Mtx43;

u32 func_0205209c(void *mgr, s32 a, s32 b);
u32 func_020520e0(void *mgr, s32 a, s32 b);
void func_02002d5c(Mtx43 *m);
extern void *data_020b8b94;

static inline void TexImageParam(s32 fmt, s32 gen, s32 sz, s32 tz, s32 repeat, s32 flip, s32 pltt0, u32 addr) {
    *(volatile u32 *) 0x040004A8 =
        (addr >> 3) | (fmt << 26) | (gen << 30) | (sz << 20) | (tz << 23) | (repeat << 16) | (flip << 18) | (pltt0 << 29);
}
static inline void TexPlttBase(u32 addr, s32 fmt) {
    *(volatile u32 *) 0x040004AC = addr >> (4 - (fmt == 2));
}

void func_020648e8(Tex *t, s32 s, s32 r, Mtx44 *src) {
    Mtx43 m;

    TexImageParam(t->unk_30, 1, t->unk_38, t->unk_3C, s, r, t->unk_40 != 0 ? NO : YES,
                  func_0205209c(data_020b8b94, 0, t->unk_14));
    if (t->unk_2C != 0) {
        u32 pal = func_020520e0(data_020b8b94, 0, t->unk_2C);
        TexPlttBase(pal, t->unk_30);
    }
    *(volatile u32 *) 0x04000440 = 3;
    m.m[0][2]                    = 0;
    m.m[1][2]                    = 0;
    m.m[2][2]                    = 0;
    m.m[3][0]                    = 0;
    m.m[3][1]                    = 0;
    m.m[3][2]                    = 0;
    if (src == 0) {
        m.m[0][0] = t->unk_34 << 4;
        m.m[1][0] = 0;
        m.m[2][0] = 0;
        m.m[0][1] = 0;
        m.m[1][1] = t->unk_36 << 4;
        m.m[2][1] = 0;
    } else {
        m.m[0][0] = (t->unk_34 * src->m[0][0]) >> 8;
        m.m[1][0] = (t->unk_34 * src->m[0][1]) >> 8;
        m.m[2][0] = (t->unk_34 * src->m[0][2]) << 4;
        m.m[0][1] = (t->unk_36 * src->m[1][0]) >> 8;
        m.m[1][1] = (t->unk_36 * src->m[1][1]) >> 8;
        m.m[2][1] = (t->unk_36 * src->m[1][2]) << 4;
    }
    func_02002d5c(&m);
    *(volatile u32 *) 0x04000440 = 2;
}
