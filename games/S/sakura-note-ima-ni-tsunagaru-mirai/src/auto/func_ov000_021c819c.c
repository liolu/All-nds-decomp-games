/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    u16 angle;
} Trail;

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
} Flags;

typedef struct {
    u8 pad_00[0x10];
    Flags flags;
    u8 pad_14[0xc];
    void *sprite;
    void *ghosts[4];
    u8 pad_34[0x5c];
    u32 state;
    u16 count;
    u16 wait;
    s32 steps;
    s32 unk_9c;
    Trail *trail;
    u8 pad_a4[0x4];
    Vec3 pos;
    u8 pad_b4[0x10];
    u16 angle;
    u8 pad_c6[2];
    s32 speed;
} Obj;

extern void func_0202ec9c();
extern void *func_020565f4();
extern void func_0205881c();
extern u16 func_0200978c();
extern s32 func_ov000_021c6294();
extern s16 data_0208d014[];
extern s32 func_0206e730();
extern void func_0203ea8c();
extern void func_0203ec40();
extern void *data_021c1500;
extern void func_02053910();
extern void func_0203ebdc();
extern void _ZdaPv();
extern u8 data_021c1518[];

s32 func_ov000_021c819c(Obj *self) {
    s32 ret = 0;
    Trail *trail = self->trail;
    s32 i;
    s32 j;

    if (self->count == 0) {
        trail->x = self->pos.x;
        trail->y = self->pos.y;
        trail->angle = self->angle;
        self->count = 12;
    }
    self->count--;
    for (i = 31; i >= 1; i--) {
        trail[i].x = trail[i - 1].x;
        trail[i].y = trail[i - 1].y;
        trail[i].angle = trail[i - 1].angle;
    }
    for (j = 0; j < 4; j++) {
        s32 y;
        s32 x;

        func_02053910(data_021c1500, trail[j * 4 + 1].x, trail[j * 4 + 1].y, &x, &y);
        func_0203ebdc(self->ghosts[j], x << 12, y << 12);
    }
    switch (self->state) {
    case 0:
        func_0203ea8c(self->sprite);
        self->flags.b0 = 1;
        self->state = 1;
        break;
    case 1:
        self->count = 0;
        self->wait = 0;
        self->steps = 0;
        self->unk_9c = 0;
        self->state = 2;
        break;
    case 2:
        if (self->wait-- == 0) {
            Vec3 pos;
            Vec3 from;
            Vec3 to;

            func_0205881c(func_020565f4(data_021c1518), &pos);
            to = pos;
            from = self->pos;
            self->angle += func_0206e730(self->angle, (u16) (func_0200978c(to.y - from.y, to.x - from.x) - 0x4000), 0xC00);
            self->angle &= 0xFFFF;
            func_0203ec40(self->sprite, self->angle);
            self->steps++;
            self->wait = 4;
        }
        self->pos.x += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2 + 1] + 0x800) >> 12);
        self->pos.y += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2] + 0x800) >> 12);
        self->speed += 0xA0;
        if (self->speed > 0x2800) {
            self->speed = 0x2800;
        }
        if (self->steps > 0x18) {
            self->state = 3;
        }
        break;
    case 3:
        self->pos.x += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2 + 1] + 0x800) >> 12);
        self->pos.y += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2] + 0x800) >> 12);
        if (func_ov000_021c6294(self) != 0) {
            self->state = 4;
        }
        break;
    case 4:
        if (self->trail != 0) {
            _ZdaPv(self->trail);
            self->trail = 0;
        }
        ret = 1;
        break;
    }
    return ret;
}
