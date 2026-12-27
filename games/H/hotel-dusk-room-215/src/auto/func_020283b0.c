#include "m2c.h"

typedef struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
} Entry;

typedef struct {
    s8 unk_000[0x28];
    s16 unk_028;
    s8 unk_02A[0x1A];
    u8 unk_044;
    s8 unk_045[0x287];
    Entry *data;
    s32 count;
    s32 capacity;
    s16 unk_2D8;
    u8 unk_2DA;
} Obj;

void func_02028268(Obj *, u16, u16, u16, s16);

u8 func_020283b0(Obj *self) {
    u8 ret = self->unk_044;

    if (self->unk_2D8 == 0) {
        if (self->count > 0) {
            s16 state = self->unk_028;
            s16 a;
            s16 b;
            s16 c;
            s16 d;
            s32 top = self->count - 1;

            if (top >= 0) {
                Entry *e    = &self->data[top];
                a           = e->a;
                b           = e->b;
                c           = e->c;
                d           = e->d;
                self->count = top;
            }
            func_02028268(self, a, b, c, d);
            ret = 1;
            if (state != 5) {
                self->unk_2DA = 1;
            } else {
                self->unk_2DA = 0;
            }
        } else {
            self->unk_2DA = 0;
        }
    } else {
        self->unk_2DA = 0;
    }
    self->unk_2D8 = 0;
    self->unk_044 = 0;
    return ret;
}
