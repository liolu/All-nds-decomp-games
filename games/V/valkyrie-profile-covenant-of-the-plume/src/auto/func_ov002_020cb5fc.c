/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u16 idx;
    u8 p[0x36];
    u16 v;
    u8 q[0x46];
} Ent;
typedef struct {
    u16 a, b, c, d;
} Tab;
typedef struct {
    u8 p[0x28];
    void *m;
    u8 q[0x14];
    void *w;
    u8 r[0x60];
    s32 mode;
    u8 s[0x26d - 0xa8];
    u8 n1;
    u8 n2;
    u8 t[0x294 - 0x26f];
    Ent e1[5];
    Ent e2[5];
} Self;
extern Tab data_ov002_020f0ae0[];
extern s32 data_ov002_020f10f0[];
void func_ov002_020cd3a4(Self *o, u16 a, s32 b);
void *func_ov002_020d9a2c(void *a, Tab *b, s32 *c, s32 d);
void func_ov002_020e4bf8(void *a, void *b);
void func_ov002_020e4dc8(void *a, u16 b, u16 c);
void func_ov002_020cb5fc(Self *self, s32 k) {
    s32 n;
    Ent *e;
    s32 i;
    if (self->mode == 1 || self->mode == 2) {
        n = self->n1;
        e = self->e1;
    } else {
        n = self->n2;
        e = self->e2;
    }
    if (n > 4) {
        n = 4;
    }
    for (i = 0; i < n; i++) {
        if (k == 1) {
            func_ov002_020cd3a4(self, data_ov002_020f0ae0[e[i].idx].a, 0);
            func_ov002_020cd3a4(self, data_ov002_020f0ae0[e[i].idx].b, 0);
        } else {
            func_ov002_020e4bf8(self->w,
                                func_ov002_020d9a2c(self->m, &data_ov002_020f0ae0[e[i].idx], &data_ov002_020f10f0[i], 0));
            func_ov002_020e4dc8(self->w, i, e[i].v);
        }
    }
}
