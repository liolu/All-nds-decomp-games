#include "m2c.h"

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2E0];
    s16 level;
    u8 pad_2EE[2];
    u8 dragging;
    u8 pad_2F1[0x39B];
    u32 startTime[2];
    u8 pad_694[0x20C];
    Part unk_8A0;
    Part unk_8C0;
    Part unk_8E0;
    Part unk_900;
    Part unk_920;
    Part unk_940;
    Part unk_960;
    u8 pad_980[0x164];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_020079d8(void *);
void func_02027280(void *);
void func_02027334();
void func_02027c78(void *, s32);
void func_02027d70(void *, void *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s16);
void func_02028178(void *, s32, s32);
void func_02065b1c(Obj *);
void func_02087170(void *);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_0208ccf4(Part *, void *, s32, Buffer *);
u32 func_020c4f40(void);
void func_02005fc8(void *, s32);
void func_02065c90(Obj *);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_020d23c0(char *, void *, void *);
void func_ov012_022002bc(Obj *);
void func_ov012_02202f40(Obj *);
void func_ov012_022034e4(Obj *);
void func_ov012_02208074(Obj *);
void func_ov012_02209064(Obj *);
extern u8 data_ov012_0220b7a0[];
extern u8 data_ov012_0220b7b4[];
extern u8 data_ov012_0220b7c8[];
extern u8 data_ov012_0220b7d4[];
extern u8 data_ov012_0220b7e0[];
extern u8 data_ov012_0220b7ec[];
extern u8 data_ov012_0220b7f8[];
extern u8 data_ov012_0220b800[];
extern u8 data_ov012_0220b810[];
extern u8 data_ov012_0220b820[];
extern u8 data_ov012_0220b82c[];
extern u8 data_ov012_0220b838[];
extern u8 data_ov012_0220b844[];
extern u8 data_ov012_0220b85c[];
extern u8 data_ov012_0220b874[];
extern u8 data_ov012_0220b884[];
extern u8 data_ov012_0220b88c[];
extern u8 data_ov012_0220b89c[];
extern u8 data_ov012_0220b8a4[];
extern u8 *data_ov012_0220b634[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov012_02200384(Obj *self, void *node) {
    Buffer file;

    func_02027d70(self->unk_00C, node);
    switch (self->level) {
        case 0:
            func_02027ea8(self->unk_00C, 0x1D);
            break;
        case 1:
            func_02027ea8(self->unk_00C, 0x21);
            break;
        case 2:
            func_02027ea8(self->unk_00C, 0x25);
            break;
        case 3:
            func_02027ea8(self->unk_00C, 0x4D);
            break;
        case 4:
            func_02027ea8(self->unk_00C, 0x4E);
            break;
    }
    func_02027f04(self->unk_00C, 2);
    func_ov012_022002bc(self);
    func_02005fc8(data_02100e74, 2);
    func_020079d8(data_02100ee8);
    func_02065b1c(self);
    func_02065c90(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov012_0220b7a0, data_ov012_0220b7b4);
    func_0208ccf4(&self->unk_8C0, data_ov012_0220b7c8, 6, &file);
    func_0208ccf4(&self->unk_8E0, data_ov012_0220b7d4, 6, &file);
    func_0208ccf4(&self->unk_900, data_ov012_0220b7e0, 6, &file);
    switch (self->level) {
        case 0:
            func_020847b0(data_02101a58, 6, 0xA, data_ov012_0220b7ec, data_ov012_0220b7f8, &file);
            func_02084d10(data_02101a58, 6, 0xA, -1, -1);
            func_0208ccf4(&self->unk_920, data_ov012_0220b800, 6, &file);
            break;
        case 2:
            func_020847b0(data_02101a58, 6, 8, data_ov012_0220b810, data_ov012_0220b820, &file);
            func_02084d10(data_02101a58, 6, 8, -1, -1);
            func_0208ccf4(&self->unk_940, data_ov012_0220b82c, 6, &file);
            func_0208ccf4(&self->unk_960, data_ov012_0220b838, 6, &file);
            break;
        default: {
            Buffer other;

            func_01ff9878(&other);
            func_01ff9880(&other, data_ov012_0220b844, data_ov012_0220b85c);
            func_020847b0(data_02101a58, 6, 0xA, data_ov012_0220b874, data_ov012_0220b884, &other);
            func_02084d10(data_02101a58, 6, 0xA, -1, -1);
            func_0208ccf4(&self->unk_920, data_ov012_0220b88c, 6, &other);
            func_01ff98f8(&other);
            func_01ff987c(&other);
            break;
        }
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
    {
        Buffer digits;
        char name[0x10];
        s32 i;

        func_01ff9878(&digits);
        func_01ff9880(&digits, data_ov012_0220b7a0, data_ov012_0220b7b4);
        for (i = 0; i < 6; i = (s16) (i + 1)) {
            func_020d23c0(name, data_ov012_0220b89c, data_ov012_0220b634[i]);
            func_020847b0(data_02101a58, 6, i, name, data_ov012_0220b634[i], &digits);
            func_02084d10(data_02101a58, 6, i, -1, -1);
        }
        func_0208ccf4(&self->unk_8A0, data_ov012_0220b8a4, 6, &digits);
        func_01ff98f8(&digits);
        func_01ff987c(&digits);
    }
    switch (self->level) {
        case 3:
        case 4: {
            s32 i;

            for (i = 0; i <= 8; i++) {
                func_02085468(data_02101a58, 6, i, 1, 1);
                func_02084c34(data_02101a58, 6, i);
            }
            func_ov012_02208074(self);
            break;
        }
    }
    func_02087170(data_02101a58);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    func_02027c78(self->unk_00C, 0x3C);
    self->dragging = 0;
    func_ov012_022034e4(self);
    func_ov012_02209064(self);
    self->startTime[0] = 0;
    self->startTime[1] = 0;
    func_ov012_02202f40(self);
    self->seed = func_020c4f40();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_02028178(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
