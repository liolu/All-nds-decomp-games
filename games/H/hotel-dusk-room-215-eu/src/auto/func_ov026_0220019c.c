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

extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_ov026_0220239c[];
extern u8 data_ov026_022023a4[];
extern u8 data_ov026_022023bc[];
extern u8 data_ov026_022023d4[];
extern u8 data_ov026_022023e0[];
extern u8 data_ov026_022023e4[];
extern u8 data_ov026_022023f0[];
extern u8 data_ov026_022023f8[];
extern u8 data_ov026_02202408[];
extern u8 data_ov026_02202410[];
extern u8 data_ov026_02202420[];
extern u8 data_ov026_02202428[];
extern u8 data_ov026_02202434[];
extern u8 data_ov026_0220243c[];
extern u8 data_ov026_02202448[];
extern u8 data_ov026_0220244c[];
extern u8 data_ov026_02202458[];
extern u8 data_ov026_02202460[];
extern u8 data_ov026_0220246c[];
extern u8 data_ov026_02202474[];
extern u8 data_ov026_02202480[];
extern u8 data_ov026_02202488[];
extern u8 data_ov026_02202494[];
extern u8 data_ov026_0220249c[];
extern u8 data_ov026_022024a8[];
extern u8 data_ov026_022024b0[];
extern u8 data_ov026_022024c0[];
extern u8 data_ov026_022024cc[];
extern u8 data_ov026_022024d8[];
extern u8 data_ov026_022024e0[];
extern u8 data_ov026_022024f0[];
extern u8 data_ov026_022024fc[];
extern u8 data_ov026_02202508[];
extern u8 data_ov026_02202510[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_020079d8(void *);
void func_02027280(void *);
void func_02027334();
void func_02027c78(void *, s32);
void func_02028178(void *, s32, s32);
void func_02065a08(Obj *, s32, s32);
void func_02065a58(Obj *, void *);
void func_02065b1c(Obj *);
void func_02082970(void *, s32, s32);
s32 func_02082d64(void *, s32);
void func_02083f6c(void *, s32, s32);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_0208a778(void *, u8, u8, u8);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a800(void *, s32, f32, f32, f32);
void func_0208aa4c(void *, Vec3 *);
void func_0208aa68(void *, Vec3 *);
void func_0208aa84(void *, Vec3 *);
void func_0208aaa0(void *, Vec3 *);
s32 func_0208ccf4(Model *, void *, s32, Buffer *);
s16 func_0208dd58(Model *, void *);
void func_020c54f4(void);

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

s32 func_ov026_0220019c(Obj *self) {
    Model *model;

    if (func_02082d64(data_0210f110, 0) == 0) {
        return 0;
    }
    func_02083f6c(data_0210f110, 0, 0xC);
    func_02083f6c(data_0210f110, 1, 0xC);
    func_020079d8(data_02100ee8);
    func_02082970(data_0210f110, 0, 0);
    func_02065b1c(self);
    func_02065a08(self, 1, 2);
    func_02065a58(self, data_ov026_0220239c);
    func_0208a778(self->camera, 0, 0, 0);
    func_0208a7c0(self->camera, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->camera, 1);
    func_0208a800(self->camera, 0xF, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0, 0, 0x4000);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0, 0, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_0208aa68(self->camera, &self->eye);
    func_0208aa84(self->camera, &self->side);
    func_0208aa4c(self->camera, &self->up);
    func_0208aaa0(self->camera, &self->target);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    func_01ff9880(&self->file, data_ov026_022023a4, data_ov026_022023bc);
    func_020847b0(data_02101a58, 6, 0, data_ov026_022023d4, data_ov026_022023e0, &self->file);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 1, data_ov026_022023e4, data_ov026_022023f0, &self->file);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    func_020847b0(data_02101a58, 6, 2, data_ov026_022023f8, data_ov026_02202408, &self->file);
    func_02084d10(data_02101a58, 6, 2, -1, -1);
    func_020847b0(data_02101a58, 6, 3, data_ov026_02202410, data_ov026_02202420, &self->file);
    func_02084d10(data_02101a58, 6, 3, -1, -1);
    func_020847b0(data_02101a58, 6, 4, data_ov026_02202428, data_ov026_02202434, &self->file);
    func_02084d10(data_02101a58, 6, 4, -1, -1);
    func_020847b0(data_02101a58, 6, 5, data_ov026_0220243c, data_ov026_02202448, &self->file);
    func_02084d10(data_02101a58, 6, 5, -1, -1);
    func_020847b0(data_02101a58, 6, 6, data_ov026_0220244c, data_ov026_02202458, &self->file);
    func_02084d10(data_02101a58, 6, 6, -1, -1);
    func_020847b0(data_02101a58, 6, 7, data_ov026_02202460, data_ov026_0220246c, &self->file);
    func_02084d10(data_02101a58, 6, 7, -1, -1);
    func_020847b0(data_02101a58, 6, 8, data_ov026_02202474, data_ov026_02202480, &self->file);
    func_02084d10(data_02101a58, 6, 8, -1, -1);
    func_020847b0(data_02101a58, 6, 9, data_ov026_02202488, data_ov026_02202494, &self->file);
    func_02084d10(data_02101a58, 6, 9, -1, -1);
    func_020847b0(data_02101a58, 6, 10, data_ov026_0220249c, data_ov026_022024a8, &self->file);
    func_02084d10(data_02101a58, 6, 10, -1, -1);
    func_020847b0(data_02101a58, 6, 11, data_ov026_022024b0, data_ov026_022024c0, &self->file);
    func_02084d10(data_02101a58, 6, 11, -1, -1);
    func_020847b0(data_02101a58, 6, 12, data_ov026_022024cc, data_ov026_022024d8, &self->file);
    func_02084d10(data_02101a58, 6, 12, -1, -1);
    func_020847b0(data_02101a58, 6, 13, data_ov026_022024e0, data_ov026_022024f0, &self->file);
    func_02084d10(data_02101a58, 6, 13, -1, -1);
    model = &self->model;
    func_0208ccf4(model, data_ov026_022024fc, 6, &self->file);
    self->handlePart = func_0208dd58(model, data_ov026_02202508);
    self->coverPart  = func_0208dd58(model, data_ov026_02202510);
    if (self->handlePart == -1 || self->coverPart == -1) {
        func_020c54f4();
    }
    func_01ff98f8(&self->file);
    func_02027c78(self->unk_00C, 0x3C);
    self->unk_468.x = self->unk_468.y = self->unk_468.z = 0.0f;
    self->pos.x = self->pos.y = self->pos.z = 0.0f;
    Vec3f_Set(&self->move, -3.32f, -1.57f, -1.26f);
    Vec3f_Set(&self->rot, -16.7f, 180.0f, 0.0f);
    Vec3f_Set(&self->coverPivot, 3.5f, -2.48f, 0.0f);
    self->coverAngle = 0.0f;
    Vec3f_Set(&self->handlePivot, 3.5f, 0.0f, 0.8f);
    self->handleAngle = 0.0f;
    self->held        = 0;
    func_02028178(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
