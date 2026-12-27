/* compiler: 2.0/base */
#include "m2c.h"
typedef struct {
    u8 f0 : 2;
    u8 bit : 1;
    u8 rest : 5;
    u8 pad[11];
} E;
typedef struct {
    u8 p0[0x5A54];
    E e[16];
} G;
typedef struct {
    u8 p0[4];
    s32 id;
    u8 p1[0x38];
    u8 body[0x10];
    s8 idx;
} S;
struct P {
    u16 a, b;
};
static inline void clr(P *p) {
    u16 *w = (u16 *) p;
    w[0]   = 0;
    w[1]   = 0;
}
extern const u8 data_0215d26c[];
extern G *data_021c8c5c;
extern "C" {
s32 func_020f306c(void *, u8, s16 *);
void func_020e51e8(S *);
void func_020c0f30(void *, P *, s32, s32, s32);
}
extern "C" s32 func_020e961c(S *s, s32 n, s32 a2) {
    u16 q[2];
    s16 out;
    for (; n != 0; n--) {
        if (func_020f306c(s->body, data_0215d26c[s->idx], &out) != 0) {
            func_020e51e8(s);
            s32 i       = s->id - 0x53;
            E *base     = data_021c8c5c->e;
            base[i].bit = 1;
            P p;
            clr(&p);
            p.a            = out;
            ((u8 *) &p)[3] = s->id == 0x83 ? 2 : 1;
            q[0]           = ((u16 *) &p)[0];
            q[1]           = ((u16 *) &p)[1];
            func_020c0f30((u8 *) data_021c8c5c + 0xFD0, (P *) q, 0, a2, 1);
        }
    }
    return 0;
}
