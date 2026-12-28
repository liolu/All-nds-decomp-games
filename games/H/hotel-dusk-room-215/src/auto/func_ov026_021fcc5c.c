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

extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_ov026_021fee5c[];
extern u8 data_ov026_021fee64[];
extern u8 data_ov026_021fee7c[];
extern u8 data_ov026_021fee94[];
extern u8 data_ov026_021feea0[];
extern u8 data_ov026_021feea4[];
extern u8 data_ov026_021feeb0[];
extern u8 data_ov026_021feeb8[];
extern u8 data_ov026_021feec8[];
extern u8 data_ov026_021feed0[];
extern u8 data_ov026_021feee0[];
extern u8 data_ov026_021feee8[];
extern u8 data_ov026_021feef4[];
extern u8 data_ov026_021feefc[];
extern u8 data_ov026_021fef08[];
extern u8 data_ov026_021fef0c[];
extern u8 data_ov026_021fef18[];
extern u8 data_ov026_021fef20[];
extern u8 data_ov026_021fef2c[];
extern u8 data_ov026_021fef34[];
extern u8 data_ov026_021fef40[];
extern u8 data_ov026_021fef48[];
extern u8 data_ov026_021fef54[];
extern u8 data_ov026_021fef5c[];
extern u8 data_ov026_021fef68[];
extern u8 data_ov026_021fef70[];
extern u8 data_ov026_021fef80[];
extern u8 data_ov026_021fef8c[];
extern u8 data_ov026_021fef98[];
extern u8 data_ov026_021fefa0[];
extern u8 data_ov026_021fefb0[];
extern u8 data_ov026_021fefbc[];
extern u8 data_ov026_021fefc8[];
extern u8 data_ov026_021fefd0[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_02007944(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
void func_020270dc(void *, s32, s32);
void func_02064b18(Obj *, s32, s32);
void func_02064b68(Obj *, void *);
void func_02064c2c(Obj *);
void func_0208115c(void *, s32, s32);
s32 func_02081550(void *, s32);
void func_02082758(void *, s32, s32);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_02088f64(void *, u8, u8, u8);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02088fec(void *, s32, f32, f32, f32);
void func_02089238(void *, Vec3 *);
void func_02089254(void *, Vec3 *);
void func_02089270(void *, Vec3 *);
void func_0208928c(void *, Vec3 *);
s32 func_0208b4e0(Model *, void *, s32, Buffer *);
s16 func_0208c544(Model *, void *);
void func_020c334c(void);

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

s32 func_ov026_021fcc5c(Obj *self) {
    Model *model;

    if (func_02081550(data_0210bc08, 0) == 0) {
        return 0;
    }
    func_02082758(data_0210bc08, 0, 0xC);
    func_02082758(data_0210bc08, 1, 0xC);
    func_02007944(data_020fda08);
    func_0208115c(data_0210bc08, 0, 0);
    func_02064c2c(self);
    func_02064b18(self, 1, 2);
    func_02064b68(self, data_ov026_021fee5c);
    func_02088f64(self->camera, 0, 0, 0);
    func_02088fac(self->camera, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->camera, 1);
    func_02088fec(self->camera, 0xF, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0, 0, 0x4000);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0, 0, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_02089254(self->camera, &self->eye);
    func_02089270(self->camera, &self->side);
    func_02089238(self->camera, &self->up);
    func_0208928c(self->camera, &self->target);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    func_01ff9880(&self->file, data_ov026_021fee64, data_ov026_021fee7c);
    func_02082f9c(data_020fe578, 6, 0, data_ov026_021fee94, data_ov026_021feea0, &self->file);
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_02082f9c(data_020fe578, 6, 1, data_ov026_021feea4, data_ov026_021feeb0, &self->file);
    func_020834fc(data_020fe578, 6, 1, -1, -1);
    func_02082f9c(data_020fe578, 6, 2, data_ov026_021feeb8, data_ov026_021feec8, &self->file);
    func_020834fc(data_020fe578, 6, 2, -1, -1);
    func_02082f9c(data_020fe578, 6, 3, data_ov026_021feed0, data_ov026_021feee0, &self->file);
    func_020834fc(data_020fe578, 6, 3, -1, -1);
    func_02082f9c(data_020fe578, 6, 4, data_ov026_021feee8, data_ov026_021feef4, &self->file);
    func_020834fc(data_020fe578, 6, 4, -1, -1);
    func_02082f9c(data_020fe578, 6, 5, data_ov026_021feefc, data_ov026_021fef08, &self->file);
    func_020834fc(data_020fe578, 6, 5, -1, -1);
    func_02082f9c(data_020fe578, 6, 6, data_ov026_021fef0c, data_ov026_021fef18, &self->file);
    func_020834fc(data_020fe578, 6, 6, -1, -1);
    func_02082f9c(data_020fe578, 6, 7, data_ov026_021fef20, data_ov026_021fef2c, &self->file);
    func_020834fc(data_020fe578, 6, 7, -1, -1);
    func_02082f9c(data_020fe578, 6, 8, data_ov026_021fef34, data_ov026_021fef40, &self->file);
    func_020834fc(data_020fe578, 6, 8, -1, -1);
    func_02082f9c(data_020fe578, 6, 9, data_ov026_021fef48, data_ov026_021fef54, &self->file);
    func_020834fc(data_020fe578, 6, 9, -1, -1);
    func_02082f9c(data_020fe578, 6, 10, data_ov026_021fef5c, data_ov026_021fef68, &self->file);
    func_020834fc(data_020fe578, 6, 10, -1, -1);
    func_02082f9c(data_020fe578, 6, 11, data_ov026_021fef70, data_ov026_021fef80, &self->file);
    func_020834fc(data_020fe578, 6, 11, -1, -1);
    func_02082f9c(data_020fe578, 6, 12, data_ov026_021fef8c, data_ov026_021fef98, &self->file);
    func_020834fc(data_020fe578, 6, 12, -1, -1);
    func_02082f9c(data_020fe578, 6, 13, data_ov026_021fefa0, data_ov026_021fefb0, &self->file);
    func_020834fc(data_020fe578, 6, 13, -1, -1);
    model = &self->model;
    func_0208b4e0(model, data_ov026_021fefbc, 6, &self->file);
    self->handlePart = func_0208c544(model, data_ov026_021fefc8);
    self->coverPart  = func_0208c544(model, data_ov026_021fefd0);
    if (self->handlePart == -1 || self->coverPart == -1) {
        func_020c334c();
    }
    func_01ff98f8(&self->file);
    func_02026bdc(self->unk_00C, 0x3C);
    self->unk_468.x = self->unk_468.y = self->unk_468.z = 0.0f;
    self->pos.x = self->pos.y = self->pos.z = 0.0f;
    Vec3f_Set(&self->move, -3.32f, -1.57f, -1.26f);
    Vec3f_Set(&self->rot, -16.7f, 180.0f, 0.0f);
    Vec3f_Set(&self->coverPivot, 3.5f, -2.48f, 0.0f);
    self->coverAngle = 0.0f;
    Vec3f_Set(&self->handlePivot, 3.5f, 0.0f, 0.8f);
    self->handleAngle = 0.0f;
    self->held        = 0;
    func_020270dc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
