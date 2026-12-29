/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[2];
    u8 state;
    u8 unk_0c[0x38];
    s16 angle;
    u8 unk_46[0x62];
    s16 step;
} Entity;
typedef struct {
    u8 unk_00[0xE7C];
    Entity *grabber;
    u8 unk_e80[0x90AC];
    Entity *enemies[16];
} Game;
typedef struct {
    u8 unk_00[0x44];
    s32 flags;
} System;
typedef struct {
    u8 unk_00[2];
    u8 enemyCount;
} Stage;
typedef struct {
    u8 unk_00[0x7AC];
    Stage *stage;
} Loader;

s32 func_01ffb058(Entity *);
extern System data_0213bdcc;
extern Game data_02143cc0;
extern Loader data_0214bcc0;

static inline s32 Abs(s32 x) {
    return x < 0 ? -x : x;
}

s32 func_020a3598(Entity *self) {
    u32 i;
    u16 delta;
    Entity *enemy;

    if (data_0213bdcc.flags & 0x80) {
        delta = Abs(self->angle - data_02143cc0.grabber->angle);
        if (delta < 0x12C || delta > 0xED4) {
            data_0213bdcc.flags &= ~0x80;
            self->state |= 0x10;
            goto turn;
        }
    } else {
        i = data_0214bcc0.stage->enemyCount;
        while (i != 0) {
            i--;
            enemy = data_02143cc0.enemies[i];
            if ((enemy->flags & 0x40) && func_01ffb058(enemy) != 0) {
                delta = Abs(((self->angle + 0x800) & 0xFFF) - enemy->angle);
                if (delta < 0x12C || delta > 0xED4) {
                    data_0213bdcc.flags |= 0x80;
                    data_02143cc0.grabber = enemy;
                    self->state &= 0xEF;
                    goto turn;
                }
            }
        }
    }
    return 0;
turn:
    if ((self->angle + 0x200) & 0x800) {
        self->step = 1;
    } else {
        self->step = -1;
    }
    return 1;
}
