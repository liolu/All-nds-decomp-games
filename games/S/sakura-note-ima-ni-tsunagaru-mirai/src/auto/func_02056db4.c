/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 x; s32 y; } Vec2;
typedef struct {
    s32 unk0;
    s32 handle[20];
    Vec2 pos[20];
    u16 angle[20];
    Vec2 vel[20];
    u8 flag[20];
    s32 timer[20];
} Obj;

extern u8 data_021bca48[];
extern u8 data_021c0648[];
s32 func_0203dfb4(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
s32 func_0203c76c(void *a, s32 b);
void func_0203ec40(s32 h, s32 a);
s32 func_02045228(void *rng, s32 lo, s32 hi);
s32 func_0202c0c8(s32 lo, s32 hi);
void func_01ffebc8(void);
void func_0203ebdc(s32 h, s32 x, s32 y);
void func_0202f4e8(void *fn, void *arg, s32 a, s32 b);
void func_02056bcc(void);

void func_02056db4(Obj *self) {
    s32 i;

    for (i = 0; i < 20; i++) {
        if (self->flag[i]) {
            self->angle[i] += 0x200;
            self->pos[i].x -= self->vel[i].x;
        } else {
            self->angle[i] -= 0x200;
            self->pos[i].x += self->vel[i].x;
        }
        if (--self->timer[i] == 0) {
            self->flag[i] = func_0202c0c8(0, 1) != 0 ? 1 : 0;
            self->timer[i] = func_0202c0c8(0x14, 0x5A);
        }
        self->pos[i].y += self->vel[i].y;
        if (self->pos[i].y > 0xC8000) {
            self->pos[i].x = func_02045228(data_021c0648, 0xC, 0xFA) << 0xC;
            self->pos[i].y = func_02045228(data_021c0648, -0x50, -0x10) << 0xC;
            self->vel[i].x = func_0202c0c8(0, 0x800) + 0x400;
            self->vel[i].y = func_0202c0c8(0x200, 0xA00) + 0x400;
            self->flag[i] = func_0202c0c8(0, 1) != 0 ? 1 : 0;
            self->timer[i] = func_0202c0c8(0x14, 0x5A);
        }
        func_0203ec40(self->handle[i], self->angle[i]);
        func_0203ebdc(self->handle[i], self->pos[i].x, self->pos[i].y);
    }
}
