/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 visible : 1;
} Flags;

typedef struct {
    u8 pad00[0x10];
    Flags flags;
    u8 pad14[0x20 - 0x14];
    void *sprite;
    u8 pad24[0x40 - 0x24];
    s32 sound;
    s32 channel;
    u8 pad48[0x90 - 0x48];
    s32 state;
    u16 timer;
    u8 pad96[0xA8 - 0x96];
    s32 x;
    s32 y;
    u8 padB0[0xC4 - 0xB0];
    u16 angle;
    u8 padC6[2];
    s32 speed;
    u8 padCC[0x178 - 0xCC];
    u8 dir;
} Obj;

extern u32 data_020b0580[];
extern const s16 data_0208d014[];

void func_0202ec9c();
void func_0203ec40();
void func_0203ea8c();

static inline s16 Tbl(s32 i) { return data_0208d014[i]; }
static inline s32 FxMul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }

s32 func_ov000_021c6904(Obj *self) {
    s32 done = 0;

    switch (self->state) {
    case 0:
        if (self->sound != -1) {
            func_0202ec9c(data_020b0580, self->sound, self->channel, 0x7F, 0);
        }
        func_0203ea8c(self->sprite);
        self->speed = 0x1200;
        switch (self->dir) {
        case 0:
            self->angle = 0x4000;
            break;
        case 1:
            self->angle = 0x6000;
            break;
        case 2:
            self->angle = 0xA000;
            break;
        case 3:
            self->angle = 0xC000;
            break;
        }
        func_0203ec40(self->sprite, self->angle);
        self->flags.visible = 1;
        self->timer = 0;
        self->state = 2;
        break;
    case 2:
        self->x += FxMul(self->speed, Tbl(((u16) (self->angle + 0x4000) >> 4) * 2 + 1));
        self->y += FxMul(self->speed, Tbl(((u16) (self->angle + 0x4000) >> 4) * 2));
        if (self->timer++ > 0x14) {
            self->state = 4;
        }
        break;
    case 4:
        done = 1;
        break;
    }
    return done;
}
