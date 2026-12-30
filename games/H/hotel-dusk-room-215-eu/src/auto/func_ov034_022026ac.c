#include "m2c.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
    u8 unk_23;
} Entry;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    s16 state;
    s16 unk_2AE;
    u8 unk_2B0[2];
    s16 unk_2B2;
    u8 unk_2B4[2];
    s16 timer;
    u8 unk_2B8[0x44];
    s32 selected;
    u8 unk_2FC;
    u8 unk_2FD;
    s16 unk_2FE;
    u8 unk_300[0x554];
    Entry entries[11];
    u8 unk_9E0[0xD0];
    f32 unk_AB0;
    u8 unk_AB4[0x94];
    f32 unk_B48;
} Obj;

s32 func_020098e8(void *);
s32 func_020098f0(void *, void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_0200a0f4(void *, s32, s32);
f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
s32 func_02027530(void *, s32);
s32 func_02027c34(void *, s32);
s32 func_02027f04(void *, s32);
s32 func_02028828(void *, s32);
s32 func_02065cb4(Obj *);
s32 func_ov034_02204290(Obj *, f32, f32);
s32 func_ov034_02204408(Obj *);
void func_ov034_0220858c(Obj *, s16);
void func_ov034_022085d0(Obj *);
s32 func_ov034_022085f4(Obj *);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_ov034_02209468[];
extern u8 data_ov034_02209478[];

s32 func_ov034_022026ac(Obj *self) {
    s16 tx = func_020099b4(data_02100d3a);
    s16 ty = func_020099f4(data_02100d3a);
    f32 x  = func_02026840(self->unk_00C, tx);
    f32 y  = func_02026864(self->unk_00C, ty);

    if (func_02028828(self->unk_00C, 5) != 0) {
        func_02027530(self->unk_00C, -1);
        self->unk_2AA = self->unk_2A8;
        self->unk_2A8 = 6;
        self->unk_2B2 = 1;
        self->unk_2AE = self->state;
        self->state   = 0;
        return 0;
    }
    switch (self->state) {
        case 0:
            self->state = 1;
            break;
        case 1:
            if (func_020098e8(data_02100d3a) != 0 && self->unk_2FC != 0) {
                s32 hit = func_ov034_02204290(self, x, y);

                if (hit != -1) {
                    func_0200a0f4(data_02101140, 1, 0x34);
                    self->selected            = hit;
                    self->entries[hit].unk_22 = 0;
                    self->state               = 6;
                    self->timer               = 0;
                    if (self->selected == 10) {
                        s32 result = func_ov034_02204408(self);

                        if (result == -1) {
                            func_ov034_022085d0(self);
                        } else {
                            self->unk_2FE = result;
                            func_02027c34(self->unk_00C, 0x3C);
                            self->unk_2FC = 0;
                            func_ov034_022085d0(self);
                            self->state = 2;
                        }
                    } else {
                        func_ov034_0220858c(self, self->selected);
                    }
                }
            }
            if (func_020098f0(data_02100d3a, data_ov034_02209478) != 0 && self->unk_2FC == 0) {
                self->state = 9;
            }
            if (func_020098f0(data_02100d3a, data_ov034_02209468) != 0) {
                func_0200a0f4(data_02101140, 2, 0x34);
                self->state = 7;
            }
            break;
        case 2:
            func_02027c34(self->unk_00C, 0x3C);
            switch (self->unk_2FE) {
                case 0:
                    func_02027f04(self->unk_00C, 4);
                    break;
                case 1:
                    func_02027f04(self->unk_00C, 0);
                    break;
                case 2:
                    func_02027f04(self->unk_00C, 1);
                    break;
                case 3:
                    func_02027f04(self->unk_00C, 2);
                    break;
                case 4:
                    func_02027f04(self->unk_00C, 5);
                    break;
                case 5:
                    func_02027f04(self->unk_00C, 6);
                    break;
                default:
                    func_02027f04(self->unk_00C, 3);
                    break;
            }
            func_02027530(self->unk_00C, -1);
            self->state = 3;
            break;
        case 3:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02065cb4(self);
                self->state = 4;
            }
            break;
        case 4:
            self->timer++;
            if (self->timer > 0x78) {
                self->timer   = 0;
                self->state   = 0;
                self->unk_2A8 = 6;
                self->unk_2B2 = 4;
            }
            break;
        case 7:
            self->unk_AB0 += 0.02f;
            if (self->unk_AB0 > 0.5f) {
                self->unk_AB0 = 0.5f;
                self->state   = 8;
                self->unk_B48 = 0.0f;
                self->unk_2FC = 0;
                self->timer   = 0;
                func_ov034_022085d0(self);
            }
            break;
        case 8:
            self->timer++;
            if (self->timer > 0x1E) {
                self->unk_B48 += 0.002f;
                self->unk_AB0 -= self->unk_B48;
                if (self->unk_AB0 < 0.0f) {
                    self->unk_AB0 = 0.0f;
                    self->state   = 1;
                    self->unk_B48 = 0.0f;
                    self->timer   = 0;
                }
            }
            break;
        case 9:
            if (func_ov034_022085f4(self) != 0) {
                self->state = 1;
            }
            break;
        case 6:
            self->timer++;
            if (self->timer > 10) {
                self->timer                          = 0;
                self->state                          = 1;
                self->entries[self->selected].unk_22 = 1;
            }
            break;
        case 5:
            break;
    }
    return 0;
}
