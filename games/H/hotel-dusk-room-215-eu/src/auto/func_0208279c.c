#include "m2c.h"

typedef struct {
    f32 step;
    f32 x;
    f32 y;
    s16 unk_0C;
    s16 mode;
    s16 timer;
    s8 active;
} Slot;

typedef struct {
    Slot slots[4];
} Row;

typedef struct {
    s8 unk_00[0xE8];
    Row rows[1];
} Obj;

void func_0209a8e8();
void func_0209a8fc();

void func_0208279c(Obj *self, s32 row, s32 slot) {
    switch (self->rows[row].slots[slot].mode) {
        case 0:
            self->rows[row].slots[slot].active = 0;
            break;
        case 1:
            func_0209a8fc(&self->rows[row].slots[slot].y, &self->rows[row].slots[slot].step);
            self->rows[row].slots[slot].timer--;
            break;
        case 2:
            func_0209a8e8(&self->rows[row].slots[slot].y, &self->rows[row].slots[slot].step);
            self->rows[row].slots[slot].timer--;
            break;
        case 3:
            func_0209a8e8(&self->rows[row].slots[slot].x, &self->rows[row].slots[slot].step);
            self->rows[row].slots[slot].timer--;
            break;
        case 4:
            func_0209a8fc(&self->rows[row].slots[slot].x, &self->rows[row].slots[slot].step);
            self->rows[row].slots[slot].timer--;
            break;
    }
    if (self->rows[row].slots[slot].timer == 0) {
        self->rows[row].slots[slot].active = 0;
    }
}
