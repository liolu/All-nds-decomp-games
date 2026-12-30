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

void func_02027530();
void func_02027cbc();
void func_02027f04();
s32 func_02027f50();
s32 func_02082d64();
s32 func_ov002_022046dc();
extern M2C_UNK data_0210f110;

s32 func_ov002_02201b24(Scene *self) {
    s32 result = 0;
    s32 count;
    s32 i;

    switch (self->step) {
        case 0:
            func_02027cbc(self->unk_C, 0x3C);
            func_02027530(self->unk_C, -1);
            self->step = 1;
            break;
        case 1:
            break;
    }
    if (func_02082d64(&data_0210f110, 0)) {
        if (func_02027f50(self->unk_C)) {
            count = 0;
            for (i = 0; i < 20; i++) {
                if (func_ov002_022046dc(self, i)) {
                    count++;
                }
            }
            if (self->kind == 0 || self->kind == 1 || self->kind == 3) {
                if (count == 20) {
                    func_02027f04(self->unk_C, 0);
                } else if (self->kind == 0 && count == 15) {
                    func_02027f04(self->unk_C, 2);
                } else if (self->kind == 3 && count == 15) {
                    func_02027f04(self->unk_C, 1);
                } else {
                    s32 one = 1;

                    func_02027f04(self->unk_C, one);
                }
            }
        } else {
            for (i = 0; i < 20; i++) {
                func_ov002_022046dc(self, i);
            }
        }
        result = 2;
    }
    return result;
}
