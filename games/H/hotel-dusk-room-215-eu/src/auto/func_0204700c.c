#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
} Part;
typedef struct {
    u8 unk_00[0x60];
    s32 busy;
} Debug;
typedef struct {
    u8 unk_00[4];
    void *owner;
} Request;
typedef struct {
    u8 unk_000[0xC];
    s8 redraw;
    u8 unk_00D;
    s8 loaded[0x1F4];
    s16 state;
    s16 step;
    u8 unk_206[2];
    s16 unk_208;
    u8 unk_20A[2];
    s16 kind;
    u8 unk_20E[8];
    s16 count;
    u8 unk_218[0x86];
    s16 single;
    u8 unk_2A0[0x1F8];
    void *unk_498;
    u8 unk_49C[0x10];
    Request request;
    Part parts[4];
    u8 unk_544[0xC];
    s32 icons;
} Menu;

enum {
    NO,
    YES
};

s16 func_0204c768();
void func_020473e8(Menu *);
void func_0204be74(Menu *);
s32 func_020848e8();
s32 func_02084b8c();
s32 func_02084d48();
s32 func_02007dc8();
s32 func_02084d10();
s32 func_0204bd64(Menu *);
void func_0204a9e0(Menu *);
s32 func_02098d00();
s32 func_0204e084(void *, s16);
s32 func_0204e2d8();
extern s32 data_02101a58[];
extern s8 data_020f6274[];
extern s8 data_020f6298[];
extern s8 data_020f62b8[];
extern s8 data_020f62d8[];
extern s8 data_020f62f8[];
extern s8 data_020f6318[];
extern Debug data_02100ee8;
extern s32 data_02107b98[];
extern s32 data_02102d5c[];

s32 func_0204700c(Menu *self) {
    switch (self->step) {
        case 0:
            if (func_0204c768(self->unk_498) == 0) {
                func_020473e8(self);
                func_0204be74(self);
                if (self->kind != 1) {
                    func_020848e8(data_02101a58, 0, 10, data_020f6274, 0, 0);
                } else {
                    func_020848e8(data_02101a58, 0, 10, data_020f6298, 0, 0);
                    func_020848e8(data_02101a58, 0, 13, data_020f62b8, 0, 0);
                    func_020848e8(data_02101a58, 0, 14, data_020f62d8, 0, 0);
                    func_020848e8(data_02101a58, 0, 15, data_020f62f8, 0, 0);
                }
                if (self->icons > 0) {
                    func_020848e8(data_02101a58, 0, 11, data_020f6318, 0, 0);
                }
            }
            self->step++;
            break;
        case 1: {
            s32 a;
            s32 b;
            s32 c;
            s32 d;
            s32 e;

            a = func_02084b8c(data_02101a58, 0, 10);
            if (self->icons > 0) {
                b = func_02084b8c(data_02101a58, 0, 11);
            } else {
                b = 1;
            }
            if (self->kind != 1) {
                e = d = c = 1;
            } else {
                c = func_02084b8c(data_02101a58, 0, 13);
                d = func_02084b8c(data_02101a58, 0, 14);
                e = func_02084b8c(data_02101a58, 0, 15);
            }
            if (a && b && c && d && e && data_02100ee8.busy == 0) {
                self->request.owner = self;
                func_02084d48(data_02101a58, 0, 10, &self->parts[0], -1, -1);
                if (self->kind == 1) {
                    func_02084d48(data_02101a58, 0, 13, &self->parts[1], -1, -1);
                    func_02084d48(data_02101a58, 0, 14, &self->parts[2], -1, -1);
                    func_02084d48(data_02101a58, 0, 15, &self->parts[3], -1, -1);
                }
                func_02007dc8(&data_02100ee8, &self->request);
                self->step++;
            }
            break;
        }
        case 2:
            break;
        case 3: {
            s32 i;

            if (self->icons > 0) {
                func_02084d10(data_02101a58, 0, 11, -1, -1);
            }
            func_0204bd64(self);
            for (i = 0; i < self->count; i++) {
                self->loaded[i] = 1;
            }
            func_0204a9e0(self);
            if (self->single == 0) {
                self->redraw = 1;
            }
            self->step++;
            break;
        }
        case 4: {
            s32 a;
            s32 b;
            s32 c;

            a = func_0204e084(data_02102d5c, func_02098d00(data_02107b98) ? NO : YES);
            b = func_0204e2d8(data_02102d5c, 0);
            c = func_0204e2d8(data_02102d5c, 1);
            if ((a && b && c) || self->kind == 2) {
                self->state   = 1;
                self->step    = 0;
                self->unk_208 = 0;
                if (self->single == 1) {
                    self->redraw = 1;
                }
            }
            break;
        }
    }
    return 0;
}
