#include "m2c.h"

extern "C" {
struct File;
s32 func_01ff9878(File *);
void func_01ff987c(File *);
}

struct File {
    s32 w[68];

    File() {
        func_01ff9878(this);
    }
    ~File() {
        func_01ff987c(this);
    }
};

extern "C" {

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A0];
    s16 state;
    s16 step;
    u8 pad_2B0[0xA];
    s16 unk_2BA;
    u8 pad_2BC[6];
    s16 timer;
    u8 pad_2C4[0xDD];
    u8 unk_3A1;
    u8 pad_3A2[0x19E];
    s16 room;
    s8 answer;
    s16 unk_544;
    u16 mask;
    u16 unk_548;
    u8 pad_54A[0x1A];
    s16 x;
    s16 y;
    u8 pad_568[0x32];
    s16 unk_59A;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 unk_08;
    s32 unk_0C;
} Slot;

s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_020098f0(void *, void *);
void func_02009fc0(void *, s32);
void func_02027530(void *, s32);
void func_02027c34(void *, s32);
void func_02027cbc(void *, s32);
void func_02065cb4(void *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
s32 func_020844a4(void *, s32);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, u8);
s32 func_ov038_02201928(Obj *);
void func_ov038_02201438(Obj *);

void func_02027f04(void *, s32);
void func_02065a08(void *, s32, s32);
void func_02027c78(void *, s32);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_020847b0(void *, s32, s16, void *, void *, File *);
s32 func_02084d10(void *, s32, s16, s32, s32);
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern Slot data_ov038_02203d58[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_ov038_02203958[];
extern u8 data_ov038_02203974[];
extern u8 data_ov038_02203990[];
extern u8 data_ov038_022039b4[];
extern u8 data_ov038_02203e84[];
extern u8 data_ov038_02203eb0[];
extern u8 data_ov038_02203ef8[];

s32 func_ov038_02203230(Obj *self) {
    switch (self->step) {
        case 0: {
            s32 level = func_020844a4(data_0210f110, 0);

            if (level != -16) {
                func_02082b04(data_0210f110, 0, 0x3F, 2, (f32) level, 1, 0);
                func_02027530(self->ctx, -1);
            }
            func_02027f04(self->ctx, 1);
            self->step++;
            break;
        }
        case 1:
            if (func_02082d64(data_0210f110, 0) == 0) {
                break;
            }
            s16 i;
            for (i = 10; i <= 15; i++) {
                func_02085468(data_02101a58, 6, i, 1, 1);
                func_02084c34(data_02101a58, 6, i);
            }
            File file;
            func_01ff9880(&file, data_ov038_02203958, data_ov038_02203974);
            func_020847b0(data_02101a58, 6, 12, data_ov038_02203e84, NULL, &file);
            func_02084d10(data_02101a58, 6, 12, -1, -1);
            func_020847b0(data_02101a58, 6, 10, data_ov038_02203ef8, NULL, &file);
            func_02084d10(data_02101a58, 6, 10, -1, -1);
            func_01ff98f8(&file);
            func_01ff9880(&file, data_ov038_02203990, data_ov038_022039b4);
            func_020847b0(data_02101a58, 6, 11, data_ov038_02203eb0, NULL, &file);
            func_02084d10(data_02101a58, 6, 11, -1, -1);
            func_01ff98f8(&file);
            func_02027c78(self->ctx, 0x3C);
            func_ov038_02201438(self);
            self->step++;
            break;
        case 2:
            if (func_02082d64(data_0210f110, 0) == 0) {
                break;
            }
            self->unk_544 = -10;
            self->room    = 0;
            self->answer  = 0;
            func_02065a08(self, 1, 0x23);
            self->step++;
            break;
        case 3: {
            s32 hit = 0;

            switch (self->room) {
                case 2:
                case 3:
                    if (self->answer != 2 && func_020098f0(data_02100d3a, &data_ov038_02203d58[2]) != 0) {
                        self->answer = 2;
                        hit          = 1;
                    } else if (self->answer != 3 && func_020098f0(data_02100d3a, &data_ov038_02203d58[3]) != 0) {
                        self->answer = 3;
                        hit          = 1;
                    }
                    break;
                default:
                    if (func_020098f0(data_02100d3a, &data_ov038_02203d58[self->room]) != 0) {
                        hit = 1;
                    }
                    break;
            }
            if (hit != 0) {
                self->x = func_020099b4(data_02100d3a);
                self->y = func_020099f4(data_02100d3a);
                func_02009fc0(data_02101140, 0);
                self->step++;
                self->unk_548 = 1;
            }
            break;
        }
        case 4:
            if (func_ov038_02201928(self) == 0) {
                break;
            }
            if (self->room == 4) {
                self->unk_3A1 = 1;
                func_02027f04(self->ctx, 0);
                self->step++;
            } else {
                self->room++;
                self->step--;
            }
            break;
        case 5:
            func_02027c34(self->ctx, 0x3C);
            func_02027530(self->ctx, -1);
            self->unk_2BA++;
            self->timer = 0;
            self->step++;
            break;
        case 6:
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            func_02065cb4(self);
            self->timer = 0x78;
            self->step++;
            /* fallthrough */
        case 7:
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            self->unk_59A = 6;
            self->step++;
            break;
        default:
            func_02027cbc(self->ctx, 0x3C);
            self->step = 0;
            return 1;
    }
    return 0;
}
}
