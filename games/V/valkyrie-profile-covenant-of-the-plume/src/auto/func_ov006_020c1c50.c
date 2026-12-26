/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_004[0x62];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_068[0xA9];
    /* 0x111 */ u8 team;
    /* 0x112 */ u8 unk_112[4];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118[0x30];
} Stat;

typedef struct {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
} Unit;

typedef struct {
    u8 id;
    u8 amount;
} Heal;

typedef struct {
    s32 height;
    s32 unk_04[3];
} Cell;

typedef struct {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 x;
    /* 0x24 */ s32 y;
    /* 0x28 */ s32 z;
    /* 0x2C */ u8 unk_2C[0x1C];
    /* 0x48 */ s32 angle;
    /* 0x4C */ s32 zoom;
} Camera;

typedef struct {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ u8 unk_60[8];
} Music;

typedef struct {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ Music *music;
} Resource;

typedef struct {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ Resource *resource;
    /* 0x020 */ u8 unk_020[8];
    /* 0x028 */ Camera *camera;
    /* 0x02C */ u8 unk_02C[0x10];
    /* 0x03C */ Unit *units[24];
    /* 0x09C */ u8 unk_09C[0x98];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ s32 unk_138;
    /* 0x13C */ s32 width;
    /* 0x140 */ u8 unk_140[0x210];
    /* 0x350 */ Heal heals[4];
    /* 0x358 */ u8 x;
    /* 0x359 */ u8 y;
    /* 0x35A */ u8 unk_35A[0x6A];
    /* 0x3C4 */ s32 turn;
    /* 0x3C8 */ u8 unk_3C8[0x59];
    /* 0x421 */ u8 unk_421;
    /* 0x422 */ u8 unk_422;
    /* 0x423 */ u8 unk_423;
    /* 0x424 */ u8 track;
    /* 0x425 */ u8 unk_425;
    /* 0x426 */ u8 unk_426[4];
    /* 0x42A */ u8 heal_count;
    /* 0x42B */ u8 unk_42B[0xB];
    /* 0x436 */ u8 unk_436;
    /* 0x437 */ u8 unk_437[4];
    /* 0x43B */ u8 unk_43B;
} Field;

typedef struct {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 exp;
    /* 0x14 */ s32 angle;
    /* 0x18 */ s32 zoom;
    /* 0x1C */ u8 unk_1C[8];
    /* 0x24 */ s8 x;
    /* 0x25 */ s8 y;
    /* 0x26 */ u8 unk_26[0x26];
    /* 0x4C */ u8 unk_4C;
    /* 0x4D */ u8 turn;
    /* 0x4E */ u8 unk_4E;
    /* 0x4F */ u8 unk_4F;
    /* 0x50 */ u8 unk_50;
    /* 0x51 */ u8 started;
    /* 0x52 */ u8 unk_52;
    /* 0x53 */ u8 unk_53;
} State;

typedef struct {
    /* 0x000 */ u8 unk_000[0x100];
    /* 0x100 */ s32 exp;
    /* 0x104 */ s32 heal;
    /* 0x108 */ u8 unk_108[0x14A];
    /* 0x252 */ u8 unit;
} Result;

s32 func_0206ad58(Stat *stat, s32 heal, s32 arg2);
void func_ov006_020c1f20(Field *self, u8 id);
u8 func_ov006_020c5590(Field *self, s32 id);
extern Stat data_020bafe8[];
extern State data_020bc98c;
extern Result data_020bd3a8;

static inline void Camera_SetPos(Camera *camera, s32 x, s32 y, s32 z) {
    camera->x = x;
    camera->y = y;
    camera->z = z;
}

void func_ov006_020c1c50(Field *self) {
    State *state         = &data_020bc98c;
    Result *const result = &data_020bd3a8;
    s32 angle;
    s32 zoom;
    s32 x;
    s32 y;

    self->unk_421    = state->unk_4C;
    self->turn       = state->turn;
    self->unk_422    = state->unk_4E;
    self->unk_423    = state->unk_4F;
    self->heal_count = 0;
    if (state->started != 0) {
        u8 i;
        Stat *stats;
        s32 heal = result->heal;
        if (heal != 0) {
            stats = data_020bafe8;
            for (i = 1; i <= 20; i++) {
                Stat *stat = &stats[i - 1];
                if ((stat->flags & 1) && stat->team == 1 && !(stat->state & 9)) {
                    s32 amount = func_0206ad58(stat, heal, 1);
                    if (amount > 0) {
                        Heal *heals     = self->heals;
                        s32 n           = self->heal_count;
                        heals[n].id     = i;
                        heals[n].amount = amount;
                        self->heal_count++;
                    }
                }
            }
            self->unk_422++;
        }
        if (data_020bd3a8.exp > 0) {
            s32 exp = data_020bd3a8.exp + state->exp;
            if (exp > 0x3E7000) {
                exp = 0x3E7000;
            }
            state->exp = exp;
        }
        {
            Field *const f = self;

            func_ov006_020c1f20(f, func_ov006_020c5590(f, result->unit));
        }
        self->unk_43B = 1;
    }
    if (state->started == 0 && state->unk_53 == 0) {
        Stat *stat    = self->units[0]->stat;
        x             = stat->x;
        y             = stat->y;
        angle         = 0xA000;
        zoom          = 0x1000;
        self->unk_425 = 0x20;
    } else {
        x             = state->x;
        y             = state->y;
        angle         = state->angle;
        zoom          = state->zoom;
        self->unk_425 = 8;
    }
    self->x = x;
    self->y = y;
    Camera_SetPos(self->camera, (x << 12) + 0x800, self->cells[y * self->width + x].height, (y << 12) + 0x800);
    self->camera->angle = angle;
    self->camera->zoom  = zoom;
    {
        u32 k = 4;

        k += self->turn;
        self->track = self->resource->music->unk_60[k];
    }
    if (state->started == 0) {
        state->started = 1;
        if (state->unk_53 == 0) {
            self->unk_436 = 1;
        } else {
            state->unk_53 = 0;
        }
    }
}
