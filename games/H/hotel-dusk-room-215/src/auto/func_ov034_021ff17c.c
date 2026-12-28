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
    s16 state;
    u8 unk_2AC[2];
    s16 unk_2AE;
    u8 unk_2B0[2];
    s16 timer;
    u8 unk_2B4[0x44];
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

s32 func_02009854(void *);
s32 func_0200985c(void *, void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
s32 func_0200a060(void *, s32, s32);
f32 func_0202583c(void *, s16);
f32 func_02025860(void *, s16);
s32 func_020264d8(void *, s32);
s32 func_02026b98(void *, s32);
s32 func_02026e68(void *, s32);
s32 func_0202778c(void *, s32);
s32 func_02064dc4(Obj *);
s32 func_ov034_02200c04(Obj *, f32, f32);
s32 func_ov034_02200d7c(Obj *);
void func_ov034_02204f04(Obj *, s16);
void func_ov034_02204f48(Obj *);
s32 func_ov034_02204f6c(Obj *);
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_ov034_02205de8[];
extern u8 data_ov034_02205df8[];

s32 func_ov034_021ff17c(Obj *self) {
    s16 tx = func_02009920(data_020fd85a);
    s16 ty = func_02009960(data_020fd85a);
    f32 x  = func_0202583c(self->unk_00C, tx);
    f32 y  = func_02025860(self->unk_00C, ty);

    if (func_0202778c(self->unk_00C, 5) != 0) {
        func_020264d8(self->unk_00C, -1);
        self->unk_2A8 = 6;
        self->unk_2AE = 1;
        self->state   = 0;
        return 0;
    }
    switch (self->state) {
        case 0:
            self->state = 1;
            break;
        case 1:
            if (func_02009854(data_020fd85a) != 0 && self->unk_2FC != 0) {
                s32 hit = func_ov034_02200c04(self, x, y);

                if (hit != -1) {
                    func_0200a060(data_020fdc60, 1, 0x34);
                    self->selected            = hit;
                    self->entries[hit].unk_22 = 0;
                    self->state               = 6;
                    self->timer               = 0;
                    if (self->selected == 10) {
                        s32 result = func_ov034_02200d7c(self);

                        if (result == -1) {
                            func_ov034_02204f48(self);
                        } else {
                            self->unk_2FE = result;
                            func_02026b98(self->unk_00C, 0x3C);
                            self->unk_2FC = 0;
                            func_ov034_02204f48(self);
                            self->state = 2;
                        }
                    } else {
                        func_ov034_02204f04(self, self->selected);
                    }
                }
            }
            if (func_0200985c(data_020fd85a, data_ov034_02205df8) != 0 && self->unk_2FC == 0) {
                self->state = 9;
            }
            if (func_0200985c(data_020fd85a, data_ov034_02205de8) != 0) {
                func_0200a060(data_020fdc60, 2, 0x34);
                self->state = 7;
            }
            break;
        case 2:
            func_02026b98(self->unk_00C, 0x3C);
            switch (self->unk_2FE) {
                case 0:
                    func_02026e68(self->unk_00C, 4);
                    break;
                case 1:
                    func_02026e68(self->unk_00C, 0);
                    break;
                case 2:
                    func_02026e68(self->unk_00C, 1);
                    break;
                case 3:
                    func_02026e68(self->unk_00C, 2);
                    break;
                case 4:
                    func_02026e68(self->unk_00C, 5);
                    break;
                case 5:
                    func_02026e68(self->unk_00C, 6);
                    break;
                default:
                    func_02026e68(self->unk_00C, 3);
                    break;
            }
            func_020264d8(self->unk_00C, -1);
            self->state = 3;
            break;
        case 3:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02064dc4(self);
                self->state = 4;
            }
            break;
        case 4:
            self->timer++;
            if (self->timer > 0x78) {
                self->timer   = 0;
                self->state   = 0;
                self->unk_2A8 = 6;
                self->unk_2AE = 4;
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
                func_ov034_02204f48(self);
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
            if (func_ov034_02204f6c(self) != 0) {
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
