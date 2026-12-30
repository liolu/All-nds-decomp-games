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

extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern u8 data_ov026_021ff7f8[];
extern u8 data_ov026_021ff800[];
extern u8 data_ov026_021ff818[];
extern u8 data_ov026_021ff830[];
extern u8 data_ov026_021ff83c[];
extern u8 data_ov026_021ff840[];
extern u8 data_ov026_021ff84c[];
extern u8 data_ov026_021ff854[];
extern u8 data_ov026_021ff864[];
extern u8 data_ov026_021ff86c[];
extern u8 data_ov026_021ff87c[];
extern u8 data_ov026_021ff884[];
extern u8 data_ov026_021ff890[];
extern u8 data_ov026_021ff898[];
extern u8 data_ov026_021ff8a4[];
extern u8 data_ov026_021ff8a8[];
extern u8 data_ov026_021ff8b4[];
extern u8 data_ov026_021ff8bc[];
extern u8 data_ov026_021ff8c8[];
extern u8 data_ov026_021ff8d0[];
extern u8 data_ov026_021ff8dc[];
extern u8 data_ov026_021ff8e4[];
extern u8 data_ov026_021ff8f0[];
extern u8 data_ov026_021ff8f8[];
extern u8 data_ov026_021ff904[];
extern u8 data_ov026_021ff90c[];
extern u8 data_ov026_021ff91c[];
extern u8 data_ov026_021ff928[];
extern u8 data_ov026_021ff934[];
extern u8 data_ov026_021ff93c[];
extern u8 data_ov026_021ff94c[];
extern u8 data_ov026_021ff958[];
extern u8 data_ov026_021ff964[];
extern u8 data_ov026_021ff96c[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200791c(void *);
void func_02026c24(void *);
void func_02026cd8();
void func_02027654(void *, s32);
void func_02027b54(void *, s32, s32);
void func_020656e0(Obj *, s32, s32);
void func_02065730(Obj *, void *);
void func_020657f4(Obj *);
void func_02081e7c(void *, s32, s32);
s32 func_02082270(void *, s32);
void func_02083478(void *, s32, s32);
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_02089c84(void *, u8, u8, u8);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d0c(void *, s32, f32, f32, f32);
void func_02089f58(void *, Vec3 *);
void func_02089f74(void *, Vec3 *);
void func_02089f90(void *, Vec3 *);
void func_02089fac(void *, Vec3 *);
s32 func_0208cd48(Model *, void *, s32, Buffer *);
s16 func_0208ddac(Model *, void *);
void func_020c31b4(void);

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

s32 func_ov026_021fd758(Obj *self) {
    Model *model;

    if (func_02082270(data_0210c074, 0) == 0) {
        return 0;
    }
    func_02083478(data_0210c074, 0, 0xC);
    func_02083478(data_0210c074, 1, 0xC);
    func_0200791c(data_020fde48);
    func_02081e7c(data_0210c074, 0, 0);
    func_020657f4(self);
    func_020656e0(self, 1, 2);
    func_02065730(self, data_ov026_021ff7f8);
    func_02089c84(self->camera, 0, 0, 0);
    func_02089ccc(self->camera, 0, 0, 0xFF, 0xBF);
    func_02089ce4(self->camera, 1);
    func_02089d0c(self->camera, 0xF, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0, 0, 0x4000);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0, 0, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_02089f74(self->camera, &self->eye);
    func_02089f90(self->camera, &self->side);
    func_02089f58(self->camera, &self->up);
    func_02089fac(self->camera, &self->target);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    func_01ff9880(&self->file, data_ov026_021ff800, data_ov026_021ff818);
    func_02083cbc(data_020fe9bc, 6, 0, data_ov026_021ff830, data_ov026_021ff83c, &self->file);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov026_021ff840, data_ov026_021ff84c, &self->file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 2, data_ov026_021ff854, data_ov026_021ff864, &self->file);
    func_0208421c(data_020fe9bc, 6, 2, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 3, data_ov026_021ff86c, data_ov026_021ff87c, &self->file);
    func_0208421c(data_020fe9bc, 6, 3, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 4, data_ov026_021ff884, data_ov026_021ff890, &self->file);
    func_0208421c(data_020fe9bc, 6, 4, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 5, data_ov026_021ff898, data_ov026_021ff8a4, &self->file);
    func_0208421c(data_020fe9bc, 6, 5, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 6, data_ov026_021ff8a8, data_ov026_021ff8b4, &self->file);
    func_0208421c(data_020fe9bc, 6, 6, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 7, data_ov026_021ff8bc, data_ov026_021ff8c8, &self->file);
    func_0208421c(data_020fe9bc, 6, 7, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 8, data_ov026_021ff8d0, data_ov026_021ff8dc, &self->file);
    func_0208421c(data_020fe9bc, 6, 8, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 9, data_ov026_021ff8e4, data_ov026_021ff8f0, &self->file);
    func_0208421c(data_020fe9bc, 6, 9, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 10, data_ov026_021ff8f8, data_ov026_021ff904, &self->file);
    func_0208421c(data_020fe9bc, 6, 10, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 11, data_ov026_021ff90c, data_ov026_021ff91c, &self->file);
    func_0208421c(data_020fe9bc, 6, 11, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 12, data_ov026_021ff928, data_ov026_021ff934, &self->file);
    func_0208421c(data_020fe9bc, 6, 12, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 13, data_ov026_021ff93c, data_ov026_021ff94c, &self->file);
    func_0208421c(data_020fe9bc, 6, 13, -1, -1);
    model = &self->model;
    func_0208cd48(model, data_ov026_021ff958, 6, &self->file);
    self->handlePart = func_0208ddac(model, data_ov026_021ff964);
    self->coverPart  = func_0208ddac(model, data_ov026_021ff96c);
    if (self->handlePart == -1 || self->coverPart == -1) {
        func_020c31b4();
    }
    func_01ff98f8(&self->file);
    func_02027654(self->unk_00C, 0x3C);
    self->unk_468.x = self->unk_468.y = self->unk_468.z = 0.0f;
    self->pos.x = self->pos.y = self->pos.z = 0.0f;
    Vec3f_Set(&self->move, -3.32f, -1.57f, -1.26f);
    Vec3f_Set(&self->rot, -16.7f, 180.0f, 0.0f);
    Vec3f_Set(&self->coverPivot, 3.5f, -2.48f, 0.0f);
    self->coverAngle = 0.0f;
    Vec3f_Set(&self->handlePivot, 3.5f, 0.0f, 0.8f);
    self->handleAngle = 0.0f;
    self->held        = 0;
    func_02027b54(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
