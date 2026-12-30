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

extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200791c(void *);
void func_02026c24(void *);
void func_02026cd8();
void func_02027654(void *, s32);
void func_0202774c(void *, void *);
void func_02027884(void *, s32);
void func_020278e0(void *, s16);
void func_02027b54(void *, s32, s32);
void func_020657f4(Obj *);
void func_0208667c(void *);
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_0208cd48(Part *, void *, s32, Buffer *);
u32 func_020c2cdc(void);
void func_02005f0c(void *, s32);
void func_02065968(Obj *);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_020d066c(char *, void *, void *);
void func_ov012_021fd868(Obj *);
void func_ov012_022003cc(Obj *);
void func_ov012_02200970(Obj *);
void func_ov012_02205500(Obj *);
void func_ov012_022064f0(Obj *);
extern u8 data_ov012_02208bbc[];
extern u8 data_ov012_02208bd0[];
extern u8 data_ov012_02208be4[];
extern u8 data_ov012_02208bf0[];
extern u8 data_ov012_02208bfc[];
extern u8 data_ov012_02208c08[];
extern u8 data_ov012_02208c14[];
extern u8 data_ov012_02208c1c[];
extern u8 data_ov012_02208c2c[];
extern u8 data_ov012_02208c3c[];
extern u8 data_ov012_02208c48[];
extern u8 data_ov012_02208c54[];
extern u8 data_ov012_02208c60[];
extern u8 data_ov012_02208c78[];
extern u8 data_ov012_02208c90[];
extern u8 data_ov012_02208ca0[];
extern u8 data_ov012_02208ca8[];
extern u8 data_ov012_02208cb8[];
extern u8 data_ov012_02208cc0[];
extern u8 *data_ov012_02208a8c[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov012_021fd930(Obj *self, void *node) {
    Buffer file;

    func_0202774c(self->unk_00C, node);
    switch (self->level) {
        case 0:
            func_02027884(self->unk_00C, 0x1D);
            break;
        case 1:
            func_02027884(self->unk_00C, 0x21);
            break;
        case 2:
            func_02027884(self->unk_00C, 0x25);
            break;
        case 3:
            func_02027884(self->unk_00C, 0x4D);
            break;
        case 4:
            func_02027884(self->unk_00C, 0x4E);
            break;
    }
    func_020278e0(self->unk_00C, 2);
    func_ov012_021fd868(self);
    func_02005f0c(data_020fddd4, 2);
    func_0200791c(data_020fde48);
    func_020657f4(self);
    func_02065968(self);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov012_02208bbc, data_ov012_02208bd0);
    func_0208cd48(&self->unk_8C0, data_ov012_02208be4, 6, &file);
    func_0208cd48(&self->unk_8E0, data_ov012_02208bf0, 6, &file);
    func_0208cd48(&self->unk_900, data_ov012_02208bfc, 6, &file);
    switch (self->level) {
        case 0:
            func_02083cbc(data_020fe9bc, 6, 0xA, data_ov012_02208c08, data_ov012_02208c14, &file);
            func_0208421c(data_020fe9bc, 6, 0xA, -1, -1);
            func_0208cd48(&self->unk_920, data_ov012_02208c1c, 6, &file);
            break;
        case 2:
            func_02083cbc(data_020fe9bc, 6, 8, data_ov012_02208c2c, data_ov012_02208c3c, &file);
            func_0208421c(data_020fe9bc, 6, 8, -1, -1);
            func_0208cd48(&self->unk_940, data_ov012_02208c48, 6, &file);
            func_0208cd48(&self->unk_960, data_ov012_02208c54, 6, &file);
            break;
        default: {
            Buffer other;

            func_01ff9878(&other);
            func_01ff9880(&other, data_ov012_02208c60, data_ov012_02208c78);
            func_02083cbc(data_020fe9bc, 6, 0xA, data_ov012_02208c90, data_ov012_02208ca0, &other);
            func_0208421c(data_020fe9bc, 6, 0xA, -1, -1);
            func_0208cd48(&self->unk_920, data_ov012_02208ca8, 6, &other);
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
        func_01ff9880(&digits, data_ov012_02208bbc, data_ov012_02208bd0);
        for (i = 0; i < 6; i = (s16) (i + 1)) {
            func_020d066c(name, data_ov012_02208cb8, data_ov012_02208a8c[i]);
            func_02083cbc(data_020fe9bc, 6, i, name, data_ov012_02208a8c[i], &digits);
            func_0208421c(data_020fe9bc, 6, i, -1, -1);
        }
        func_0208cd48(&self->unk_8A0, data_ov012_02208cc0, 6, &digits);
        func_01ff98f8(&digits);
        func_01ff987c(&digits);
    }
    switch (self->level) {
        case 3:
        case 4: {
            s32 i;

            for (i = 0; i <= 8; i++) {
                func_02084974(data_020fe9bc, 6, i, 1, 1);
                func_02084140(data_020fe9bc, 6, i);
            }
            func_ov012_02205500(self);
            break;
        }
    }
    func_0208667c(data_020fe9bc);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    func_02027654(self->unk_00C, 0x3C);
    self->dragging = 0;
    func_ov012_02200970(self);
    func_ov012_022064f0(self);
    self->startTime[0] = 0;
    self->startTime[1] = 0;
    func_ov012_022003cc(self);
    self->seed = func_020c2cdc();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_02027b54(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
