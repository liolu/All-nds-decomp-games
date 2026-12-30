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

extern u8 data_020fdf08[];
extern u8 data_020fea78[];
void func_01ff9878(Buffer *);
void func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200792c(void *);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026cbc(void *, s32);
void func_02026db4(void *);
void func_02026eec(void *, s32);
void func_020271bc(void *, s32, s32);
void func_020650e0(Obj *);
void func_02065254(Obj *);
void func_020833ec(void *, s32, s16, void *, void *, Buffer *);
void func_0208394c(void *, s32, s16, s32, s32);
void func_02085dac(void *);
s32 func_0208b5ac(Part *, void *, s32, Buffer *);
extern u8 data_ov005_02201634[];
extern u8 data_ov005_02201650[];
extern u8 data_ov005_0220166c[];
extern u8 data_ov005_02201678[];
extern u8 data_ov005_02201680[];
extern u8 data_ov005_0220168c[];
extern u8 data_ov005_022016a4[];
extern u8 data_ov005_022016bc[];
extern u8 data_ov005_022016cc[];
extern u8 data_ov005_022016d8[];
extern u8 data_ov005_022016e8[];
extern u8 data_ov005_022016f4[];
extern u8 data_ov005_02201700[];
extern u8 data_ov005_02201708[];
extern u8 data_ov005_02201714[];
extern u8 data_ov005_02201724[];
extern u8 data_0211020c[];
void func_02026f48(void *, s16);
s32 func_020979fc(void *, s32);
u32 func_020c3100(void);
void func_ov005_021fcd64(Obj *);
void func_ov005_021fea48(Obj *);
void func_ov005_021ff21c(Obj *);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov005_021fcd8c(Obj *self) {
    Buffer file;

    func_02026db4(self->unk_00C);
    func_02026eec(self->unk_00C, 0x1E);
    func_02026f48(self->unk_00C, 2);
    func_ov005_021fcd64(self);
    func_0200792c(data_020fdf08);
    SetVisiblePlaneSub(0x18);
    func_020650e0(self);
    func_02065254(self);
    func_02085dac(data_020fea78);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov005_02201634, data_ov005_02201650);
    if (func_020979fc(data_0211020c, 7) || func_020979fc(data_0211020c, 0xC)) {
        func_020833ec(data_020fea78, 6, 0xA, data_ov005_0220166c, data_ov005_02201678, &file);
        func_0208394c(data_020fea78, 6, 0xA, -1, -1);
    } else {
        func_020833ec(data_020fea78, 6, 0xA, data_ov005_02201680, data_ov005_02201678, &file);
        func_0208394c(data_020fea78, 6, 0xA, -1, -1);
    }
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov005_0220168c, data_ov005_022016a4);
    func_020833ec(data_020fea78, 6, 0xB, data_ov005_022016bc, data_ov005_022016cc, &file);
    func_0208394c(data_020fea78, 6, 0xB, -1, -1);
    func_020833ec(data_020fea78, 6, 0xD, data_ov005_022016d8, data_ov005_022016e8, &file);
    func_0208394c(data_020fea78, 6, 0xD, -1, -1);
    func_020833ec(data_020fea78, 6, 0xE, data_ov005_022016f4, data_ov005_02201700, &file);
    func_0208394c(data_020fea78, 6, 0xE, -1, -1);
    func_0208b5ac(&self->unk_554, data_ov005_02201708, 6, &file);
    func_0208b5ac(&self->unk_574, data_ov005_02201714, 6, &file);
    func_0208b5ac(&self->unk_594, data_ov005_02201724, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 5, 0);
    func_02026cbc(self->unk_00C, 0x3C);
    self->unk_305 = 0;
    func_ov005_021ff21c(self);
    func_ov005_021fea48(self);
    self->seed = func_020c3100();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    func_020271bc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
