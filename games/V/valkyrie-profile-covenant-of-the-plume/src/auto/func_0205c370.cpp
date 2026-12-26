/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    u8 unk_00[0xC];
    s32 first;
} AnimData;
typedef struct {
    s32 cur;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    u8 unk_10[0xC];
    AnimData *data;
} Anim;
}
struct Holder {
    virtual void release(Holder *h);
};
struct Player {
    virtual void d0();
    virtual void d1();
    virtual void update(s32 delta);
    Anim *anim;
    Holder *holder;
    s16 loops;
    u8 unk_0E[2];
    s32 state;
    u8 unk_14[2];
    u16 frame;
    s32 time;
    s32 speed;
    u16 count;
    u16 length;
};
extern "C" void func_0205c370(Player *self, s32 dt) {
    if ((u32) (self->state - 1) > 2) {
        return;
    }
    self->state = 2;
    s32 delta   = (s32) (((s64) dt * self->speed + 0x800) >> 12);
    self->time += delta;
    self->update(delta);
    u16 frame = (u16) ((self->anim->cur - self->anim->data->first) >> 3);
    if (self->frame != frame) {
        self->state = 3;
    }
    self->frame = frame;
    u32 now     = (u16) (self->time >> 12);
    if (self->length <= now) {
        self->count++;
        self->time = (u16) (now % self->length) << 12;
    }
    if (self->loops > -1 && self->count >= self->loops) {
        if (self->holder) {
            self->holder->release(self->holder);
            self->holder = 0;
        }
        self->state        = 4;
        self->anim->unk_0C = 0;
        self->loops        = -1;
        return;
    }
    if (self->anim->unk_0C == 0) {
        self->state = 4;
    }
}
