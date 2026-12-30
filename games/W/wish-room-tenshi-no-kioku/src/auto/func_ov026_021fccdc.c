#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Model;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A4];
    Vec3 eye;
    Vec3 target;
    Vec3 side;
    Vec3 up;
    u8 camera[0x188];
    Vec3f unk_468;
    Vec3f pos;
    Vec3f rot;
    Vec3f move;
    u8 pad_498[0x4FC - 0x498];
    Model model;
    u8 pad_51C[0x1656 - 0x51C];
    u8 held;
    u8 dragging;
    u8 pad_1658[4];
    f32 coverAngle;
    f32 handleAngle;
    Vec3f coverPivot;
    Vec3f handlePivot;
    u8 pad_167C[0xC];
    s16 handlePart;
    s16 coverPart;
    Buffer file;
} Obj;

extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_ov026_021feedc[];
extern u8 data_ov026_021feee4[];
extern u8 data_ov026_021feefc[];
extern u8 data_ov026_021fef14[];
extern u8 data_ov026_021fef20[];
extern u8 data_ov026_021fef24[];
extern u8 data_ov026_021fef30[];
extern u8 data_ov026_021fef38[];
extern u8 data_ov026_021fef48[];
extern u8 data_ov026_021fef50[];
extern u8 data_ov026_021fef60[];
extern u8 data_ov026_021fef68[];
extern u8 data_ov026_021fef74[];
extern u8 data_ov026_021fef7c[];
extern u8 data_ov026_021fef88[];
extern u8 data_ov026_021fef8c[];
extern u8 data_ov026_021fef98[];
extern u8 data_ov026_021fefa0[];
extern u8 data_ov026_021fefac[];
extern u8 data_ov026_021fefb4[];
extern u8 data_ov026_021fefc0[];
extern u8 data_ov026_021fefc8[];
extern u8 data_ov026_021fefd4[];
extern u8 data_ov026_021fefdc[];
extern u8 data_ov026_021fefe8[];
extern u8 data_ov026_021feff0[];
extern u8 data_ov026_021ff000[];
extern u8 data_ov026_021ff00c[];
extern u8 data_ov026_021ff018[];
extern u8 data_ov026_021ff020[];
extern u8 data_ov026_021ff030[];
extern u8 data_ov026_021ff03c[];
extern u8 data_ov026_021ff048[];
extern u8 data_ov026_021ff050[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200792c(void *);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026cbc(void *, s32);
void func_020271bc(void *, s32, s32);
void func_02064fcc(Obj *, s32, s32);
void func_0206501c(Obj *, void *);
void func_020650e0(Obj *);
void func_020815ac(void *, s32, s32);
s32 func_020819a0(void *, s32);
void func_02082ba8(void *, s32, s32);
s32 func_020833ec(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_020893b4(void *, u8, u8, u8);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_0208943c(void *, s32, f32, f32, f32);
void func_02089688(void *, Vec3 *);
void func_020896a4(void *, Vec3 *);
void func_020896c0(void *, Vec3 *);
void func_020896dc(void *, Vec3 *);
s32 func_0208b5ac(Model *, void *, s32, Buffer *);
s16 func_0208c610(Model *, void *);
void func_020c3638(void);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3f_Set(Vec3f *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

s32 func_ov026_021fccdc(Obj *self) {
    Model *model;

    if (func_020819a0(data_0210bc88, 0) == 0) {
        return 0;
    }
    func_02082ba8(data_0210bc88, 0, 0xC);
    func_02082ba8(data_0210bc88, 1, 0xC);
    func_0200792c(data_020fdf08);
    func_020815ac(data_0210bc88, 0, 0);
    func_020650e0(self);
    func_02064fcc(self, 1, 2);
    func_0206501c(self, data_ov026_021feedc);
    func_020893b4(self->camera, 0, 0, 0);
    func_020893fc(self->camera, 0, 0, 0xFF, 0xBF);
    func_02089414(self->camera, 1);
    func_0208943c(self->camera, 0xF, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0, 0, 0x4000);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0, 0, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_020896a4(self->camera, &self->eye);
    func_020896c0(self->camera, &self->side);
    func_02089688(self->camera, &self->up);
    func_020896dc(self->camera, &self->target);
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 5, 0);
    func_01ff9880(&self->file, data_ov026_021feee4, data_ov026_021feefc);
    func_020833ec(data_020fea78, 6, 0, data_ov026_021fef14, data_ov026_021fef20, &self->file);
    func_0208394c(data_020fea78, 6, 0, -1, -1);
    func_020833ec(data_020fea78, 6, 1, data_ov026_021fef24, data_ov026_021fef30, &self->file);
    func_0208394c(data_020fea78, 6, 1, -1, -1);
    func_020833ec(data_020fea78, 6, 2, data_ov026_021fef38, data_ov026_021fef48, &self->file);
    func_0208394c(data_020fea78, 6, 2, -1, -1);
    func_020833ec(data_020fea78, 6, 3, data_ov026_021fef50, data_ov026_021fef60, &self->file);
    func_0208394c(data_020fea78, 6, 3, -1, -1);
    func_020833ec(data_020fea78, 6, 4, data_ov026_021fef68, data_ov026_021fef74, &self->file);
    func_0208394c(data_020fea78, 6, 4, -1, -1);
    func_020833ec(data_020fea78, 6, 5, data_ov026_021fef7c, data_ov026_021fef88, &self->file);
    func_0208394c(data_020fea78, 6, 5, -1, -1);
    func_020833ec(data_020fea78, 6, 6, data_ov026_021fef8c, data_ov026_021fef98, &self->file);
    func_0208394c(data_020fea78, 6, 6, -1, -1);
    func_020833ec(data_020fea78, 6, 7, data_ov026_021fefa0, data_ov026_021fefac, &self->file);
    func_0208394c(data_020fea78, 6, 7, -1, -1);
    func_020833ec(data_020fea78, 6, 8, data_ov026_021fefb4, data_ov026_021fefc0, &self->file);
    func_0208394c(data_020fea78, 6, 8, -1, -1);
    func_020833ec(data_020fea78, 6, 9, data_ov026_021fefc8, data_ov026_021fefd4, &self->file);
    func_0208394c(data_020fea78, 6, 9, -1, -1);
    func_020833ec(data_020fea78, 6, 10, data_ov026_021fefdc, data_ov026_021fefe8, &self->file);
    func_0208394c(data_020fea78, 6, 10, -1, -1);
    func_020833ec(data_020fea78, 6, 11, data_ov026_021feff0, data_ov026_021ff000, &self->file);
    func_0208394c(data_020fea78, 6, 11, -1, -1);
    func_020833ec(data_020fea78, 6, 12, data_ov026_021ff00c, data_ov026_021ff018, &self->file);
    func_0208394c(data_020fea78, 6, 12, -1, -1);
    func_020833ec(data_020fea78, 6, 13, data_ov026_021ff020, data_ov026_021ff030, &self->file);
    func_0208394c(data_020fea78, 6, 13, -1, -1);
    model = &self->model;
    func_0208b5ac(model, data_ov026_021ff03c, 6, &self->file);
    self->handlePart = func_0208c610(model, data_ov026_021ff048);
    self->coverPart  = func_0208c610(model, data_ov026_021ff050);
    if (self->handlePart == -1 || self->coverPart == -1) {
        func_020c3638();
    }
    func_01ff98f8(&self->file);
    func_02026cbc(self->unk_00C, 0x3C);
    self->unk_468.x = self->unk_468.y = self->unk_468.z = 0.0f;
    self->pos.x = self->pos.y = self->pos.z = 0.0f;
    Vec3f_Set(&self->move, -3.32f, -1.57f, -1.26f);
    Vec3f_Set(&self->rot, -16.7f, 180.0f, 0.0f);
    Vec3f_Set(&self->coverPivot, 3.5f, -2.48f, 0.0f);
    self->coverAngle = 0.0f;
    Vec3f_Set(&self->handlePivot, 3.5f, 0.0f, 0.8f);
    self->handleAngle = 0.0f;
    self->held        = 0;
    func_020271bc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
