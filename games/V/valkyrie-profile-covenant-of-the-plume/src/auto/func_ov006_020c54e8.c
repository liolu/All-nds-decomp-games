/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pos8 {
    u8 x, y;
} Pos8;

typedef struct Model {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ s32 dir;
    /* 0xB4 */ u8 unk_B4[4];
    /* 0xB8 */ s32 moving;
    /* 0xBC */ s32 step;
    /* 0xC0 */ u8 unk_C0[0x20];
    /* 0xE0 */ Pos8 target;
    /* 0xE2 */ u8 unk_E2[7];
    /* 0xE9 */ u8 unk_E9;
} Model;

typedef struct Battle {
    /* 0x000 */ u8 unk_000[0x358];
    /* 0x358 */ Pos8 from;
    /* 0x35A */ u8 unk_35A[0x1E];
    /* 0x378 */ Model *model;
    /* 0x37C */ u8 unk_37C[0xC];
    /* 0x388 */ s32 dir;
    /* 0x38C */ Pos8 to;
    /* 0x38E */ u8 unk_38E[0x12];
    /* 0x3A0 */ s32 lastDir;
} Battle;

s32 func_ov006_020ca808(s32 fromX, s32 fromY, s32 toX, s32 toY);

static inline u8 GetX(const Pos8 *p) {
    return p->x;
}

static inline u8 GetY(const Pos8 *p) {
    return p->y;
}

void func_ov006_020c54e8(Battle *self) {
    s32 dir;
    Model *model;

    if (GetX(&self->from) == GetX(&self->to) && GetY(&self->from) == GetY(&self->to)) {
        dir = self->lastDir;
    } else {
        dir = func_ov006_020ca808(self->from.x, self->from.y, self->to.x, self->to.y);
    }
    self->dir       = dir;
    model           = self->model;
    model->moving   = 1;
    model->step     = 0;
    model->target.x = self->to.x;
    model->target.y = self->to.y;
    model->dir      = dir;
    model->unk_E9   = 1;
}
