#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s32 value;
            s16 half;
        } u;
    } h;
    void *object;
};

struct VarSource {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1C();
    virtual Var get(s32 id);
};

extern "C" {
typedef struct {
    s32 unk_00;
    s32 size;
} Data;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s32 unk_0C;
    Data *data;
    s16 size;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1A;
    s32 unk_1C;
    void *unk_20;
    void *unk_24;
    void *unk_28;
    u8 unk_2C[0x74];
    u8 unk_A0[0x10];
    s32 unk_B0;
} Self;

void func_0200f0b8(void *);
void func_0205ab00(void *, s16);
void func_0205b0ec(void *, s32);

void func_0200ea34(Self *self, VarSource *source) {
    if (source != 0) {
        Var var;

        var = source->get(0x53);
        if (var.h.type == 10) {
            self->unk_24 = var.object;
        } else {
            self->unk_24 = 0;
        }
        var = source->get(0x54);
        if (var.h.type == 10) {
            self->unk_20 = var.object;
        } else {
            self->unk_20 = 0;
        }
        var = source->get(0x4D);
        if (var.h.type == 1) {
            self->unk_08 = var.h.u.half;
        }
        var = source->get(0x1D);
        if (var.h.type == 10) {
            self->data = (Data *) var.object;
        }
        var = source->get(0x20);
        if (var.h.type == 1) {
            self->unk_16 = var.h.u.half;
        }
        var = source->get(0xD);
        if (var.h.type == 10) {
            self->unk_28 = var.object;
        }
        var = source->get(0x74);
        if (var.h.type == 6) {
            self->unk_B0 = var.h.u.value;
        }
    }
    self->size   = self->data->size;
    self->unk_04 = 0;
    func_0205ab00(self->unk_2C, self->unk_08);
    func_0205b0ec(self->unk_2C, 0);
    func_0200f0b8(self->unk_A0);
    self->unk_1A = 1;
}
}
