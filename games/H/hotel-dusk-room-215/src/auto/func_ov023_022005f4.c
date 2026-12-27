#include "m2c.h"

typedef struct {
    s32 m[12];
} Mtx43;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Params;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x37C];
    Mtx43 mtx;
    u8 pad_3B8[0x100];
    s16 alpha[4];
} Obj;

s32 func_020bc404();
void func_020bec04();
s32 func_02097350();
void func_020bc334();
void func_020bc31c();
void func_020bc2f4();
void func_020bc7d8();
void func_02084988();
void func_020277e4();
extern u8 data_021046b8[];
extern Params data_ov023_02200da0;
extern u8 data_020fe578[];

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}

void func_ov023_022005f4(Obj *self) {
    Mtx43 inv;
    Mtx43 rot;
    Mtx43 scale;
    Mtx43 trans;
    s32 x;
    s16 i;

    if (func_020bc404(&self->mtx, &inv) != 0) {
        return;
    }
    PushMtx();
    func_020bec04(&inv);
    if (func_02097350(data_021046b8) != 0) {
        func_020bc334(&rot, 0, -0x1000);
        func_020bec04(&rot);
    }
    for (i = 0; i < 4; i++) {
        PushMtx();
        if (self->alpha[i] > 0) {
            switch (i) {
                case 0:
                    x = -0xE00;
                    func_020bc334(&rot, 0, -0x1000);
                    break;
                case 1:
                    x = -0xA00;
                    func_020bc334(&rot, -0x1000, 0);
                    break;
                case 2:
                    x = -0xE00;
                    func_020bc334(&rot, 0, 0x1000);
                    break;
                case 3:
                    x = -0xA00;
                    func_020bc334(&rot, 0x1000, 0);
                    break;
            }
            func_020bec04(&rot);
            func_020bc31c(&scale, data_ov023_02200da0.unk_08 + data_ov023_02200da0.unk_0C,
                          data_ov023_02200da0.unk_08 + data_ov023_02200da0.unk_0C, data_ov023_02200da0.unk_08);
            func_020bec04(&scale);
            func_020bc2f4(&trans);
            func_020bc7d8(&trans, &trans, x, 0, 0);
            func_020bec04(&trans);
            func_02084988(data_020fe578, 6, 3, -0x200, -0x200, 0x200, 0x200, data_ov023_02200da0.unk_04, self->alpha[i],
                          i + 10, 0, 0x7FFF, 0);
        }
        PopMtx(1);
    }
    PushMtx();
    func_020bc334(&rot, 0, -0x1000);
    func_020bec04(&rot);
    func_020bc31c(&scale, data_ov023_02200da0.unk_00, data_ov023_02200da0.unk_00, data_ov023_02200da0.unk_00);
    func_020bec04(&scale);
    func_020277e4(self->ctx, 6, 2, 0, -0x2B, 0xC0, 0x155, 0x8D, 0x70, 0x74, 0x90, data_ov023_02200da0.unk_04, 0x1F, 2, 0x7FFF,
                  1);
    PopMtx(1);
    PopMtx(1);
}
