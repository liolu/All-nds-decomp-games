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

extern u8 data_020fda08[];
extern u8 data_020fe578[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_02007944(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
void func_02026cd4(void *);
void func_02026e0c(void *, s32);
void func_020270dc(void *, s32, s32);
void func_02064c2c(Obj *);
void func_02064da0(Obj *);
void func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
void func_020834fc(void *, s32, s16, s32, s32);
void func_0208595c(void *);
s32 func_0208b4e0(Part *, void *, s32, Buffer *);
extern u8 data_ov005_022015b4[];
extern u8 data_ov005_022015d0[];
extern u8 data_ov005_022015ec[];
extern u8 data_ov005_022015f8[];
extern u8 data_ov005_02201600[];
extern u8 data_ov005_0220160c[];
extern u8 data_ov005_02201624[];
extern u8 data_ov005_0220163c[];
extern u8 data_ov005_0220164c[];
extern u8 data_ov005_02201658[];
extern u8 data_ov005_02201668[];
extern u8 data_ov005_02201674[];
extern u8 data_ov005_02201680[];
extern u8 data_ov005_02201688[];
extern u8 data_ov005_02201694[];
extern u8 data_ov005_022016a4[];
extern u8 data_0211018c[];
void func_02026e68(void *, s16);
s32 func_020979f4(void *, s32);
u32 func_020c2e14(void);
void func_ov005_021fcce4(Obj *);
void func_ov005_021fe9c8(Obj *);
void func_ov005_021ff19c(Obj *);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov005_021fcd0c(Obj *self) {
    Buffer file;

    func_02026cd4(self->unk_00C);
    func_02026e0c(self->unk_00C, 0x1E);
    func_02026e68(self->unk_00C, 2);
    func_ov005_021fcce4(self);
    func_02007944(data_020fda08);
    SetVisiblePlaneSub(0x18);
    func_02064c2c(self);
    func_02064da0(self);
    func_0208595c(data_020fe578);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov005_022015b4, data_ov005_022015d0);
    if (func_020979f4(data_0211018c, 7) || func_020979f4(data_0211018c, 0xC)) {
        func_02082f9c(data_020fe578, 6, 0xA, data_ov005_022015ec, data_ov005_022015f8, &file);
        func_020834fc(data_020fe578, 6, 0xA, -1, -1);
    } else {
        func_02082f9c(data_020fe578, 6, 0xA, data_ov005_02201600, data_ov005_022015f8, &file);
        func_020834fc(data_020fe578, 6, 0xA, -1, -1);
    }
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov005_0220160c, data_ov005_02201624);
    func_02082f9c(data_020fe578, 6, 0xB, data_ov005_0220163c, data_ov005_0220164c, &file);
    func_020834fc(data_020fe578, 6, 0xB, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xD, data_ov005_02201658, data_ov005_02201668, &file);
    func_020834fc(data_020fe578, 6, 0xD, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xE, data_ov005_02201674, data_ov005_02201680, &file);
    func_020834fc(data_020fe578, 6, 0xE, -1, -1);
    func_0208b4e0(&self->unk_554, data_ov005_02201688, 6, &file);
    func_0208b4e0(&self->unk_574, data_ov005_02201694, 6, &file);
    func_0208b4e0(&self->unk_594, data_ov005_022016a4, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    func_02026bdc(self->unk_00C, 0x3C);
    self->unk_305 = 0;
    func_ov005_021ff19c(self);
    func_ov005_021fe9c8(self);
    self->seed = func_020c2e14();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_020270dc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
