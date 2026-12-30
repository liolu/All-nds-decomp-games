#include "m2c.h"

typedef struct {
    s32 unk_000;
    u8 ctx[0x2A0];
    s16 state;
    s16 step;
    s16 unk_2A8;
    s16 timer;
    s32 unk_2AC;
    u64 start;
    s16 unk_2B8;
    s16 misses;
    u32 elapsed;
    u32 idle;
    s16 side;
    u8 pad_2C6[8];
    s16 unk_2CE;
    u8 pad_2D0[2];
    u8 unk_2D2;
    u8 unk_2D3;
    s16 message;
    u8 unk_2D6;
} Obj;

typedef struct {
    u8 pad_000[0x3E1];
    u8 unk_3E1;
    u8 pad_3E2[0x20];
} Flags;

u64 func_020c2cdc(void);
s32 func_02009834(void *, void *);
s32 func_0200982c(void *);
void func_0200a038(void *, s32, s32);
s32 func_0200a584(void *, s32, s32);
u32 func_0200a698(void *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_020278e0(void *, s32);
void func_02026ed4(void *, s32);
void func_02026e98(void *, s32);
void func_02027610(void *, s32);
void func_02027698(void *, s32);
void func_0204d8d8(void *, s32, s32, s32, s32, s32, s32, s32);
s32 func_0204df6c(void *, s32);
void func_02052af0(void *, s32, f32);
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_0210c074[];
extern u8 data_020ffcc0[];
extern u8 data_020fde48[];
extern Flags data_021115f8;
extern s16 data_ov037_021fec5c[8];
extern u8 data_ov037_021fec7c[];
extern u8 data_ov037_021fec8c[];

s32 func_ov037_021fdf64(Obj *self) {
    switch (self->step) {
        case 0: {
            u32 time = (func_020c2cdc() - self->start) * 64 / 33514;
            u32 idle;

            self->unk_2AC = (s32) (8192.0f * (1.25f * ((f32) time / 40000.0f))) - 0xFFF;
            if (self->unk_2B8 < 0x1E) {
                self->unk_2B8++;
            }
            if (self->unk_2D3 == 0 && time > 20000) {
                self->step    = 2;
                self->unk_2D3 = 1;
            }
            if (func_02009834(data_020fdc9a, data_ov037_021fec8c) == 0 &&
                func_02009834(data_020fdc9a, data_ov037_021fec7c) != 0) {
                self->misses++;
                func_0200a038(data_020fe0a0, 0, 8);
                if (self->misses >= 10) {
                    func_02082010(data_0210c074, 0, 0x3F, 1, 0.0f, 1, 0);
                    func_020278e0(self->ctx, 0);
                    self->unk_2B8 = 0;
                    func_0204d8d8(data_020ffcc0, 1, 1, data_ov037_021fec5c[6], 0, 0, -1, 0);
                    func_0204d8d8(data_020ffcc0, 0, 5, data_ov037_021fec5c[2], 0, 0, -1, 0);
                    func_02026ed4(self->ctx, -1);
                    self->timer = 0;
                    self->step  = 3;
                }
            } else if (func_0200982c(data_020fdc9a) != 0) {
                self->timer   = 0;
                self->elapsed = time;
                if (self->unk_2D6 != 0) {
                    self->message = 4;
                    self->unk_2D6 = 0;
                } else {
                    self->message = 5;
                    self->unk_2D6 = 1;
                }
                func_02026ed4(self->ctx, -1);
                self->step = 5;
            }
            if (self->unk_2D2 == 0 && time > 30000) {
                self->unk_2D2 = 1;
                self->timer   = 0;
                self->elapsed = 30000;
                self->message = 1;
                func_02026ed4(self->ctx, -1);
                self->step = 5;
            } else if (time > 40000) {
                self->state = 3;
                func_020278e0(self->ctx, 1);
                func_02026ed4(self->ctx, -1);
                func_0200a038(data_020fe0a0, 0, 6);
            } else if (data_020fde48[0x37] != 0) {
                func_02082010(data_0210c074, 0, 0x3F, 1, 0.0f, 1, 0);
                func_020278e0(self->ctx, 0);
                self->unk_2B8 = 0;
                func_0204d8d8(data_020ffcc0, 1, 1, data_ov037_021fec5c[6], 0, 0, -1, 0);
                func_0204d8d8(data_020ffcc0, 0, 5, data_ov037_021fec5c[2], 0, 0, -1, 0);
                func_02026ed4(self->ctx, -1);
                self->timer           = 0;
                data_021115f8.unk_3E1 = 1;
                self->step            = 3;
            }
            if (time > 2500) {
                idle = func_0200a698(data_020fe0a0);
                if (idle > 30000) {
                    self->idle += idle;
                }
                if (self->idle > 300000) {
                    self->timer   = 0;
                    self->idle    = 0;
                    self->elapsed = time;
                    self->message = 3;
                    func_02026ed4(self->ctx, -1);
                    self->step = 5;
                }
            }
            break;
        }
        case 1:
            switch (self->timer) {
                case 0:
                    if (func_0204df6c(data_020ffcc0, 0) != 0 && func_0204df6c(data_020ffcc0, 1) != 0) {
                        func_02026ed4(self->ctx, -1);
                        func_02027610(self->ctx, 0x3C);
                        func_0200a038(data_020fe0a0, 0, 1);
                        self->timer++;
                    }
                    break;
                case 1:
                    if (func_0200a584(data_020fe0a0, 0, 1) == 0) {
                        self->step  = 4;
                        self->timer = 0;
                    }
                    break;
            }
            break;
        case 2:
            if (self->timer == 0) {
                if (self->unk_2B8 > 0) {
                    self->unk_2B8 -= 2;
                } else {
                    self->unk_2B8 = 0;
                    func_0204d8d8(data_020ffcc0, 1 - self->side, 1, data_ov037_021fec5c[5], 0, 0, -1, 0);
                    func_0204d8d8(data_020ffcc0, self->side, 5, data_ov037_021fec5c[1], 0, 0, -1, 0);
                    self->timer++;
                }
            } else {
                self->timer++;
                if (self->timer >= 0x32) {
                    self->timer = 0;
                    self->step  = 0;
                    self->start = func_020c2cdc() - (u64) 20000 * 33514 / 64;
                }
            }
            break;
        case 3:
            if (self->unk_2B8 > 0) {
                self->unk_2B8--;
            }
            self->timer++;
            if (self->timer == 0x1E) {
                func_02027610(self->ctx, 0x3C);
                func_0200a038(data_020fe0a0, 0, 1);
            }
            if (self->timer > 0x78) {
                self->step  = 4;
                self->timer = 0;
            }
            break;
        case 4:
            switch (self->timer) {
                case 0:
                    func_02052af0(data_020ffcc0, 0, 0.25f);
                    func_02052af0(data_020ffcc0, 1, 0.25f);
                    func_0204d8d8(data_020ffcc0, 0, 5, data_ov037_021fec5c[3], 0, 0, -1, 0);
                    func_0204d8d8(data_020ffcc0, 1, 1, data_ov037_021fec5c[7], 0, 0, -1, 0);
                    self->timer++;
                    break;
                case 0xB4:
                    func_02052af0(data_020ffcc0, 0, 0.0f);
                    func_02052af0(data_020ffcc0, 1, 0.0f);
                    func_02027698(self->ctx, 0x3C);
                    self->state = 3;
                    self->timer = 0;
                    break;
                default:
                    self->timer++;
                    break;
            }
            break;
        case 5:
            if (self->unk_2B8 > 0) {
                self->unk_2B8--;
            }
            self->timer++;
            if (self->timer >= 0x1E) {
                self->step    = 6;
                self->timer   = 0;
                self->unk_2CE = self->message;
                self->unk_2B8 = 0;
                func_0204d8d8(data_020ffcc0, 0, 3, 10, 0, 0, -1, 0);
            }
            break;
        case 6:
            if (self->timer == 0) {
                func_02026e98(self->ctx, -1);
                if ((func_020c2cdc() - self->start) * 64 / 33514 > 20000) {
                    func_0204d8d8(data_020ffcc0, 1 - self->side, 1, data_ov037_021fec5c[5], 0, 0, -1, 0);
                    func_0204d8d8(data_020ffcc0, self->side, 5, data_ov037_021fec5c[1], 0, 0, -1, 0);
                } else {
                    func_0204d8d8(data_020ffcc0, 1 - self->side, 1, data_ov037_021fec5c[4], 0, 0, -1, 0);
                    func_0204d8d8(data_020ffcc0, self->side, 5, data_ov037_021fec5c[0], 0, 0, -1, 0);
                }
            }
            self->timer++;
            if (self->timer >= 0x3C) {
                self->step    = 0;
                self->timer   = 0;
                self->start   = func_020c2cdc() - (u64) self->elapsed * 33514u / 64;
                self->elapsed = 0;
                self->message = 0;
            }
            break;
    }
    return 0;
}
