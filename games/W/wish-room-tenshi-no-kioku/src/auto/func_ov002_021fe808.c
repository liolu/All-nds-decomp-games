#include "m2c.h"

typedef struct Object Object;

typedef struct {
    void (*unk_0)(Object *);
    void (*release)(Object *);
} ObjectVtable;

struct Object {
    ObjectVtable *vtable;
};

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 z;
    s32 unk_C[5];
} Quad;

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0x2A0];
    s16 mode;
    s16 step;
    s32 unk_2B0;
    s32 timer;
    s32 fade;
    u8 pad_2BC[0x42];
    s16 selected;
    s32 kind;
    u8 hidden;
    u8 pad_305[3];
    u8 unk_308[0x120];
    u8 unk_428[0x48];
    Quad quads[20];
    u8 pad_6F0[0x2A0];
    Quad background;
    u8 pad_9B0[0x80];
    u8 unk_A30[0x27C];
    Object *object;
    u8 hasObject;
    u8 pad_CB1[3];
    s16 restart;
    s16 pad_CB6;
    u64 startTick;
} Scene;

s32 func_02025a4c();
void func_ov002_021ff9b8(Scene *, s32, s16, void *, Quad, s32, s32, s32, f32, s32, s32);
void func_ov002_02200330(Scene *, s32, s32, void *, Quad, s32);

void func_ov002_021fe808(Scene *self, s32 arg) {
    s32 i;

    func_ov002_02200330(self, 6, 2, self->unk_428, self->background, arg);
    if (self->hidden == 0) {
        for (i = 0; i < 20; i++) {
            func_ov002_021ff9b8(self, 6, i + 6, self->unk_308, self->quads[i], i, arg, 0, 1.0f, 0x1F, 0);
        }
    }
    if (self->selected == -1) {
        return;
    }
    self->quads[self->selected].z -= 4;
    func_ov002_021ff9b8(self, 6, 1, self->unk_308, self->quads[self->selected], self->selected, arg, self->fade,
                        1.0f + self->fade / 64.0f, 0x1F - self->fade, 2);
    self->fade = func_02025a4c(self->unk_C, self->fade + 1, 0x1F);
    self->quads[self->selected].z += 4;
}
