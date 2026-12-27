/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xA0];
    s32 height;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
} Unit;

typedef struct {
    void *vtable;
    Unit *unit;
    u8 unk_08[0x8C];
    s32 speedY;
} Task;

static inline s32 Unit_GetHeight(const Unit *unit) {
    return unit->model->height;
}

static inline void Unit_SetHeight(Unit *unit, s32 height) {
    unit->model->height = height;
}

int func_ov002_020c0bc0(Task *self) {
    int landed = 0;

    if (self->speedY < 0) {
        self->speedY = 0;
        landed       = 1;
    } else {
        Unit *unit = self->unit;
        s32 height = Unit_GetHeight(unit);

        height += self->speedY;

        if (height < 0) {
            height = 0;
            landed = 1;
        }
        Unit_SetHeight(unit, height);
        self->speedY -= 0x400;
    }
    return landed;
}
