#include "m2c.h"

typedef struct {
    u8 unk_00[0x130];
} Bg;
typedef struct {
    u8 unk_000[0x1BC];
    Bg bg[2];
} Obj;

void func_0204e030(Obj *, s16, f32, f32);
void func_02089334();
void func_020886d8();

void func_02051ca0(Obj *self, s16 index, s32 kind) {
    if (kind == 3) {
        func_0204e030(self, index, 1.0f, 0.05f);
        kind = 2;
    } else if (kind == 4) {
        func_0204e030(self, index, 0.0f, 0.05f);
        kind = 2;
    } else if (kind == 5) {
        func_0204e030(self, index, -1.0f, 0.05f);
        kind = 2;
    } else if (kind == 6) {
        func_02089334(&self->bg[index], 1, 4);
        return;
    } else if (kind == 7) {
        func_02089334(&self->bg[index], 1, 5);
        return;
    } else if (kind == 8) {
        func_02089334(&self->bg[index], 1, 6);
        return;
    } else if (kind == 9) {
        func_02089334(&self->bg[index], 1, 7);
        return;
    } else if (kind == 10) {
        func_02089334(&self->bg[index], 1, 8);
        return;
    } else if (kind == 11) {
        func_02089334(&self->bg[index], 1, 9);
        return;
    }
    func_020886d8(&self->bg[index], kind);
}
