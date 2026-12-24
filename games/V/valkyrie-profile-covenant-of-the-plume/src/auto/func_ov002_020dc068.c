/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    int unk_00[0x15];
    u8 alpha;
    u8 unk_55[0x3B];
    int scaleX;
    int scaleY;
    int unk_98[10];
    int unk_C0;
    int unk_C4;
    u8 unk_C8;
    u8 unk_C9;
} Model;

typedef struct {
    int unk_00[8];
    Model *model;
    u8 unk_24;
    u8 state;
    u8 unk_26[6];
    Vec3 pos;
    int unk_38[5];
    s16 timer;
    s16 unk_4E;
    int unk_50;
} Actor;

int func_02000e44(int a, int b);
void func_ov002_020ecc84(Model *model, int arg1, int arg2, int arg3);
void func_ov002_020de648(int kind, Vec3 *pos, int arg2);

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline void Model_SetFade(Model *model, u8 alpha, u8 value) {
    model->alpha  = alpha;
    model->unk_C9 = value;
    model->unk_C8 = value;
}

static inline void Model_SetFade2(Model *model, u8 alpha, u8 value) {
    model->alpha  = alpha;
    model->unk_C8 = model->unk_C9 = value;
}

static inline void Model_SetFade3(Model *model, int alpha, int value) {
    model->alpha  = alpha;
    model->unk_C8 = model->unk_C9 = value;
}

static inline void Model_SetScale(Model *model, int scale) {
    model->scaleX = scale;
    model->scaleY = scale;
}

void func_ov002_020dc068(Actor *self, u32 state, int timer) {
    if (state >= 0x15) {
        self->state = 2;
        self->timer = 30;
        return;
    }
    self->state = state;
    self->timer = timer;
    switch (state) {
        case 4:
            Model_SetFade2(self->model, 0x10, 0x80);
            self->model->unk_C0 = 0xE0;
            Model_SetScale(self->model, 0x800);
            break;
        case 5:
            self->unk_50 = FxMul(func_02000e44(0x1000, 0x100), 0x200);
            self->timer  = 2;
            break;
        case 9:
            func_ov002_020ecc84(self->model, 2, 1, 0);
            break;
        case 8:
            func_ov002_020de648(6, &self->pos, 1);
            break;
        case 10:
            func_ov002_020de648(10, &self->pos, 1);
            break;
        case 12:
            func_ov002_020de648(16, &self->pos, 1);
            break;
        case 11:
            func_ov002_020de648(11, &self->pos, 1);
            break;
        case 20:
            func_ov002_020de648(18, &self->pos, 1);
            break;
        case 18:
            self->timer = 1;
            break;
    }
}
