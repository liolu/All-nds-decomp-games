#include "m2c.h"

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2F9];
    u8 unk_305;
    u8 pad_306[0x554 - 0x306];
    Part unk_554;
    Part unk_574;
    Part unk_594;
    u8 pad_5B4[0x710 - 0x5B4];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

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
void func_02027d70(void *);
void func_02027ea8(void *, s32);
void func_02028178(void *, s32, s32);
void func_02065b1c(Obj *);
void func_02065c90(Obj *);
void func_020847b0(void *, s32, s16, void *, void *, Buffer *);
void func_02084d10(void *, s32, s16, s32, s32);
void func_02087170(void *);
s32 func_0208ccf4(Part *, void *, s32, Buffer *);
extern u8 data_ov005_02204af4[];
extern u8 data_ov005_02204b10[];
extern u8 data_ov005_02204b2c[];
extern u8 data_ov005_02204b38[];
extern u8 data_ov005_02204b40[];
extern u8 data_ov005_02204b4c[];
extern u8 data_ov005_02204b64[];
extern u8 data_ov005_02204b7c[];
extern u8 data_ov005_02204b8c[];
extern u8 data_ov005_02204b98[];
extern u8 data_ov005_02204ba8[];
extern u8 data_ov005_02204bb4[];
extern u8 data_ov005_02204bc0[];
extern u8 data_ov005_02204bc8[];
extern u8 data_ov005_02204bd4[];
extern u8 data_ov005_02204be4[];
extern u8 data_02113694[];
void func_02027f04(void *, s16);
s32 func_020994f4(void *, s32);
u32 func_020c4f40(void);
void func_ov005_02200224(Obj *);
void func_ov005_02201f10(Obj *);
void func_ov005_022026e4(Obj *);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov005_0220024c(Obj *self) {
    Buffer file;

    func_02027d70(self->unk_00C);
    func_02027ea8(self->unk_00C, 0x1E);
    func_02027f04(self->unk_00C, 2);
    func_ov005_02200224(self);
    func_020079d8(data_02100ee8);
    SetVisiblePlaneSub(0x18);
    func_02065b1c(self);
    func_02065c90(self);
    func_02087170(data_02101a58);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov005_02204af4, data_ov005_02204b10);
    if (func_020994f4(data_02113694, 7) || func_020994f4(data_02113694, 0xC)) {
        func_020847b0(data_02101a58, 6, 0xA, data_ov005_02204b2c, data_ov005_02204b38, &file);
        func_02084d10(data_02101a58, 6, 0xA, -1, -1);
    } else {
        func_020847b0(data_02101a58, 6, 0xA, data_ov005_02204b40, data_ov005_02204b38, &file);
        func_02084d10(data_02101a58, 6, 0xA, -1, -1);
    }
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov005_02204b4c, data_ov005_02204b64);
    func_020847b0(data_02101a58, 6, 0xB, data_ov005_02204b7c, data_ov005_02204b8c, &file);
    func_02084d10(data_02101a58, 6, 0xB, -1, -1);
    func_020847b0(data_02101a58, 6, 0xD, data_ov005_02204b98, data_ov005_02204ba8, &file);
    func_02084d10(data_02101a58, 6, 0xD, -1, -1);
    func_020847b0(data_02101a58, 6, 0xE, data_ov005_02204bb4, data_ov005_02204bc0, &file);
    func_02084d10(data_02101a58, 6, 0xE, -1, -1);
    func_0208ccf4(&self->unk_554, data_ov005_02204bc8, 6, &file);
    func_0208ccf4(&self->unk_574, data_ov005_02204bd4, 6, &file);
    func_0208ccf4(&self->unk_594, data_ov005_02204be4, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    func_02027c78(self->unk_00C, 0x3C);
    self->unk_305 = 0;
    func_ov005_022026e4(self);
    func_ov005_02201f10(self);
    self->seed = func_020c4f40();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_02028178(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
