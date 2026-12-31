/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00[4];
    void *sprite;
    u8 active;
    u8 pad_09;
    u8 done;
    u8 pad_0b;
    s32 handle;
    Vec3 pos;
    s32 speed;
} Obj;

extern void *func_020565f4();
extern void func_0205881c();
extern s32 func_0206e808(Vec3, Vec3, s32);
extern s32 func_0202ec50();
extern void func_0203ea9c();
extern u16 func_0200978c();
extern void func_0203ebdc();
extern const s16 data_0208d014[];
extern u8 data_020b0580[];
extern u8 data_021c1518[];

static inline s16 Tbl(s32 i) { return data_0208d014[i]; }
void func_ov000_021c3b4c(Obj *self) {
    Vec3 target;

    if (self->active) {
        func_0205881c(func_020565f4(data_021c1518), &target);
        if (func_0206e808(self->pos, target, 0xC000)) {
            self->handle = func_0202ec50(data_020b0580, 0, 0x26);
            func_0203ea9c(self->sprite);
            self->active = 0;
            self->done = 1;
            self->speed = 0;
        } else if (func_0206e808(self->pos, target, 0x20000)) {
            Vec3 pos;
            Vec3 from;
            Vec3 to;
            u16 angle;
            s32 idx;
            s32 i2;
            s16 cos;
            s16 sin;

            func_0205881c(func_020565f4(data_021c1518), &pos);
            to = pos;
            from = self->pos;
            angle = func_0200978c(to.y - from.y, to.x - from.x) - 0x4000;
            cos = Tbl(((u16) (angle + 0x4000) >> 4) * 2 + 1); sin = Tbl(((u16) (angle + 0x4000) >> 4) * 2);
            self->pos.x += (s32) (((s64) self->speed * cos + 0x800) >> 12);
            self->pos.y += (s32) (((s64) self->speed * sin + 0x800) >> 12);
            self->speed += 0x80;
            if (self->speed > 0x2000) {
                self->speed = 0x2000;
            }
        } else if (self->speed != 0) {
            self->speed -= 0x200;
            if (self->speed < 0) {
                self->speed = 0;
            }
        }
    }
    func_0203ebdc(self->sprite, self->pos.x, self->pos.y);
}
