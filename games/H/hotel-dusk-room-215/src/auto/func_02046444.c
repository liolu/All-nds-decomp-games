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

s16 func_0204bb6c();
void func_02046820(Menu *);
void func_0204b26c(Menu *);
s32 func_020830d4();
s32 func_02083378();
s32 func_02083534();
s32 func_02007d34();
s32 func_020834fc();
s32 func_0204b15c(Menu *);
void func_02049dd8(Menu *);
s32 func_02097350();
s32 func_0204d41c(void *, s16);
s32 func_0204d670();
extern s32 data_020fe578[];
extern s8 data_020f3b9c[];
extern s8 data_020f3bc0[];
extern s8 data_020f3be0[];
extern s8 data_020f3c00[];
extern s8 data_020f3c20[];
extern s8 data_020f3c40[];
extern Debug data_020fda08;
extern s32 data_021046b8[];
extern s32 data_020ff87c[];

s32 func_02046444(Menu *self) {
    switch (self->step) {
        case 0:
            if (func_0204bb6c(self->unk_498) == 0) {
                func_02046820(self);
                func_0204b26c(self);
                if (self->kind != 1) {
                    func_020830d4(data_020fe578, 0, 10, data_020f3b9c, 0, 0);
                } else {
                    func_020830d4(data_020fe578, 0, 10, data_020f3bc0, 0, 0);
                    func_020830d4(data_020fe578, 0, 13, data_020f3be0, 0, 0);
                    func_020830d4(data_020fe578, 0, 14, data_020f3c00, 0, 0);
                    func_020830d4(data_020fe578, 0, 15, data_020f3c20, 0, 0);
                }
                if (self->icons > 0) {
                    func_020830d4(data_020fe578, 0, 11, data_020f3c40, 0, 0);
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

            a = func_02083378(data_020fe578, 0, 10);
            if (self->icons > 0) {
                b = func_02083378(data_020fe578, 0, 11);
            } else {
                b = 1;
            }
            if (self->kind != 1) {
                e = d = c = 1;
            } else {
                c = func_02083378(data_020fe578, 0, 13);
                d = func_02083378(data_020fe578, 0, 14);
                e = func_02083378(data_020fe578, 0, 15);
            }
            if (a && b && c && d && e && data_020fda08.busy == 0) {
                self->request.owner = self;
                func_02083534(data_020fe578, 0, 10, &self->parts[0], -1, -1);
                if (self->kind == 1) {
                    func_02083534(data_020fe578, 0, 13, &self->parts[1], -1, -1);
                    func_02083534(data_020fe578, 0, 14, &self->parts[2], -1, -1);
                    func_02083534(data_020fe578, 0, 15, &self->parts[3], -1, -1);
                }
                func_02007d34(&data_020fda08, &self->request);
                self->step++;
            }
            break;
        }
        case 2:
            break;
        case 3: {
            s32 i;

            if (self->icons > 0) {
                func_020834fc(data_020fe578, 0, 11, -1, -1);
            }
            func_0204b15c(self);
            for (i = 0; i < self->count; i++) {
                self->loaded[i] = 1;
            }
            func_02049dd8(self);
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

            a = func_0204d41c(data_020ff87c, func_02097350(data_021046b8) ? NO : YES);
            b = func_0204d670(data_020ff87c, 0);
            c = func_0204d670(data_020ff87c, 1);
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
