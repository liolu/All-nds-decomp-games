#include "m2c.h"

typedef struct {
    f32 unk_00;
    f32 x;
    f32 y;
    s16 unk_0C;
    s16 unk_0E;
    s16 unk_10;
    s8 unk_12;
} Slot;

typedef struct {
    Slot slots[4];
} Row;

typedef struct {
    s8 unk_00[0xE8];
    Row rows[1];
} Obj;

void func_02098d4c(f32 *, f32);

void func_02080ba0(Obj *self, s32 row, s32 slot, s16 x, s16 y) {
    self->rows[row].slots[slot].unk_0C = slot;
    self->rows[row].slots[slot].unk_0E = 0;
    self->rows[row].slots[slot].unk_10 = 0;
    func_02098d4c(&self->rows[row].slots[slot].x, 0.0f - x);
    func_02098d4c(&self->rows[row].slots[slot].y, y);
    self->rows[row].slots[slot].unk_12 = 1;
}
