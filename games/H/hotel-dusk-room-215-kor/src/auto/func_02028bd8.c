#include "m2c.h"

typedef struct {
    s32 unk_000;
    s32 unk_004;
    s32 unk_008;
    s32 unk_00C;
    s32 unk_010;
    s32 unk_014;
    s32 unk_018;
    s32 unk_01C;
    s32 unk_020;
    s16 unk_024;
    s16 unk_026;
    s16 unk_028;
    s16 unk_02A;
    s8 unk_02C[0x16];
    s16 unk_042;
    s32 unk_044;
    s32 unk_048;
    s8 unk_04C[0x280];
    void *data;
    s32 count;
    s32 capacity;
    s8 unk_2D8[2];
    u8 unk_2DA;
} Obj;

void func_02028b4c();
void func_020dbfb0(void *, s32, s32, void (*)());
void *func_020dbd5c(s32, s32, s32, void (*)(), void (*)());

s32 func_02028bd8(Obj *self, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    self->unk_004 = arg1;
    self->unk_008 = arg2;
    self->unk_00C = arg3;
    self->unk_048 = 0;
    self->unk_2DA = 0;
    self->unk_018 = -1;
    self->unk_010 = 0;
    self->unk_026 = -1;
    self->unk_028 = -1;
    self->unk_02A = 0;
    self->unk_020 = 0;
    self->unk_01C = 0;
    self->unk_024 = arg4;
    func_020dbfb0(self->data, 8, 8, func_02028b4c);
    self->data     = 0;
    self->capacity = 0;
    self->count    = 0;
    self->data     = func_020dbd5c(6, 8, 8, 0, 0);
    if (self->data != 0) {
        self->capacity = 6;
        self->count    = 0;
    }
    self->unk_042 = 1;
}
