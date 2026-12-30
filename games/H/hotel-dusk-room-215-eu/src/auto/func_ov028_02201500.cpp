#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 v[3];
} VecA;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
    Vec3f pos;
    Vec3f rot;
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A4];
    Vec3 eye;
    Vec3 target;
    Vec3 side;
    Vec3 up;
    u8 camera[0x15E];
    s16 step;
    s16 timer;
    s16 count;
    u8 held;
    u8 pad_445[3];
    Part unk_448;
    Part unk_480;
    Part unk_4B8;
    Vec3f angle;
    Vec3f eyePos;
    Vec3f targetPos;
    Vec3 grab;
    Vec3 offset;
    Vec3 unk_52C;
    Vec3 velocity;
    Vec3 targetVelocity;
    u8 pad_550[0xC];
    f32 slide;
    f32 lift;
    u8 pad_564[0x14];
    s32 unk_578;
    s32 unk_57C;
    Vec3 unk_580;
    u8 pad_58C[4];
    s32 unk_590;
    s32 unk_594;
    s32 unk_598;
    u8 pad_59C[8];
    s16 unk_5A4;
    s16 unk_5A6;
    s32 unk_5A8;
    s32 unk_5AC;
    u16 unk_5B0;
    u16 unk_5B2;
    s16 unk_5B4;
    u8 pad_5B6[2];
    Buffer file;
} Obj;

extern "C" {
extern u8 data_ov028_022064c8[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_ov028_02206124[];
extern u8 data_ov028_0220616c[];
extern u8 data_ov028_022064d8[];
extern u8 data_ov028_022064c8[];
extern u8 data_ov028_0220660c[];
extern u8 data_ov028_02206628[];
extern u8 data_ov028_022066b4[];
extern u8 data_ov028_022066d0[];
extern u8 data_ov028_022066dc[];
extern u8 data_ov028_022066ec[];
extern u8 data_ov028_022066f8[];
extern u8 data_ov028_02206708[];
extern u8 data_ov028_02206714[];
extern u8 data_ov028_02206724[];
extern u8 data_ov028_02206730[];
extern u8 data_ov028_02206740[];
extern u8 data_ov028_0220674c[];
extern u8 data_ov028_0220675c[];
extern u8 data_ov028_02206768[];
extern u8 data_ov028_02206778[];
extern u8 data_ov028_02206784[];
extern u8 data_ov028_02206794[];
extern u8 data_ov028_022067a0[];
extern u8 data_ov028_022067b0[];
extern u8 data_ov028_022067bc[];
extern u8 data_ov028_022067cc[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
VecA func_01ff8920(const Vec3 &, const Vec3 &);
s32 func_0200952c(void *, s32);
s32 func_02009870(void *);
s32 func_020098e8(void *);
s32 func_020098f0(void *, void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_02009fc0(void *, s32);
void func_0200a0f4(void *, s32, s32);
void func_020274f4(void *, s32);
void func_02027530(void *, s32);
void func_02027c78(void *, s32);
void func_02027cbc(void *, s32);
void func_02028de8(void *);
s32 func_02028e00(void *);
s32 func_02082d64(void *, s32);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084c34(void *, s32, s16);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
void func_0208aa4c(void *, Vec3 *);
void func_0208aa68(void *, Vec3 *);
void func_0208aa84(void *, Vec3 *);
void func_0208aaa0(void *, Vec3 *);
void func_0208cd2c(Part *);
void func_0209bc04(void *, ...);
s32 func_020bf090(const Vec3 *, const Vec3 *);
void func_020bf3a0(const Vec3 *, const Vec3 *, Vec3 *);
void func_ov028_02203cb8(Obj *, Vec3 *, s16, s16);
s32 func_ov028_02203e78(Obj *, Vec3 *, Vec3 *, Vec3 *, void *, Vec3 *);
void func_ov028_02204020(Obj *, Vec3 *, Vec3 *, void *, Vec3 *);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

s32 func_ov028_02201500(Obj *self) {
    Vec3 direction;
    Vec3 hit;
    VecA goal;
    s32 i;
    s16 x;
    s16 y;

    switch (self->step) {
        case 0:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_020098e8(data_02100d3a) != 0) {
                x = func_020099b4(data_02100d3a);
                y = func_020099f4(data_02100d3a);
                func_ov028_02203cb8(self, &direction, x, y);
                if (func_ov028_02203e78(self, &self->eye, &direction, &hit, data_ov028_02206124, &self->offset) != 0) {
                    self->grab.x = hit.x - self->offset.x;
                    self->grab.y = hit.y - self->offset.y;
                    self->step++;
                    func_02028de8(self->unk_00C);
                    self->held = 1;
                }
            }
            break;
        case 2:
            if (func_02009870(data_02100d3a) != 0) {
                x = func_020099b4(data_02100d3a);
                y = func_020099f4(data_02100d3a);
                func_ov028_02203cb8(self, &direction, x, y);
                func_ov028_02204020(self, &self->eye, &direction, data_ov028_0220616c, &hit);
                goal = func_01ff8920(hit, self->grab);
                if (goal.v[1] < 0x1266 && goal.v[0] > 0x3D9A) {
                    if (self->offset.y < 0x1266) {
                        goal.v[0] = 0x3D9A;
                    }
                    if (self->offset.x > 0x3D9A) {
                        goal.v[1] = 0x1266;
                    }
                }
                self->offset.x += (goal.v[0] - self->offset.x) >> 3;
                self->offset.y += (goal.v[1] - self->offset.y) >> 3;
                func_0209bc04(data_ov028_022066b4, (f64) ((f32) self->offset.x / 4096.0f),
                              (f64) ((f32) self->offset.y / 4096.0f));
                if (self->offset.y < -0x1000) {
                    self->offset.y = -0x1000;
                }
                if (self->offset.y > 0x599A) {
                    self->offset.y = 0x599A;
                } else if (self->offset.y < -0x1000) {
                    self->offset.y = -0x1000;
                }
                if (self->offset.x < -0x199A) {
                    self->offset.x = -0x199A;
                } else if (self->offset.x > 0x619A) {
                    self->offset.x = 0x619A;
                }
                if (func_020bf090(&self->unk_52C, &self->offset) <= 0x3000) {
                    self->step       = 100;
                    self->velocity.x = self->offset.x / 60;
                    self->velocity.y = (self->offset.y - 0x2800) / 60;
                    self->velocity.z = 0;
                    self->timer      = 60;
                    self->held       = 0;
                }
            } else {
                self->step = 1;
                self->held = 0;
            }
            break;
        case 100:
            self->timer--;
            if (self->timer >= 0) {
                func_020bf3a0(&self->offset, &self->velocity, &self->offset);
                self->unk_4B8.pos.z += 0.1f * (180.0f - self->unk_4B8.pos.z);
            } else {
                self->offset.x         = 0;
                self->offset.y         = 0x2800;
                self->velocity.x       = (self->eye.x + 0x14CD) / 90;
                self->velocity.y       = (self->eye.y - 0x5666) / 90;
                self->velocity.z       = (self->eye.z - 0xC333) / 90;
                self->targetVelocity.x = (self->target.x + 0x14CD) / 90;
                self->targetVelocity.y = 0;
                self->targetVelocity.z = 0;
                self->timer            = 90;
                self->step++;
            }
            break;
        case 101:
            self->timer--;
            if (self->timer >= 0) {
                func_020bf3a0(&self->eye, &self->velocity, &self->eye);
                func_020bf3a0(&self->target, &self->targetVelocity, &self->target);
            } else {
                self->eye.x      = -0x14CD;
                self->eye.y      = 0x5666;
                self->eye.z      = 0xC333;
                self->target.x   = -0x14CD;
                self->velocity.x = 0;
                self->velocity.y = 0;
                self->velocity.z = (self->eye.z - 0x3E66) / 30;
                self->timer      = 30;
                self->step++;
            }
            break;
        case 102:
            self->timer--;
            if (self->timer >= 0) {
                func_020bf3a0(&self->eye, &self->velocity, &self->eye);
            } else {
                self->eye.z = 0x3E66;
                self->step++;
                self->unk_5A4 = 0;
                self->unk_5A6 = 0;
            }
            break;
        case 103:
            if (self->unk_5A4 < 0x10) {
                self->unk_5A4++;
            }
            if (self->unk_5A6 < 0x10) {
                self->unk_5A6++;
            }
            if (func_020098f0(data_02100d3a, data_ov028_022064c8) != 0) {
                self->count   = 0;
                self->unk_5A4 = 0x1F;
                self->unk_5A6 = 0x10;
                self->unk_5B0 = func_02028e00(self->unk_00C);
                func_02009fc0(data_02101140, 0);
                self->step++;
                self->unk_5B4 = 0;
            }
            if (func_020098f0(data_02100d3a, data_ov028_022064d8) != 0) {
                self->count   = 0;
                self->unk_5A4 = 0x10;
                self->unk_5A6 = 0x1F;
                self->unk_5B2 = func_02028e00(self->unk_00C);
                func_02009fc0(data_02101140, 0);
                self->step++;
                self->unk_5B4 = 1;
            }
            break;
        case 104:
            self->count++;
            if (self->count < 50) {
                switch (self->unk_5B4) {
                    case 0:
                        self->unk_4B8.pos.y += 0.1f * (180.0f - self->unk_4B8.pos.y);
                        break;
                    case 1:
                        self->unk_4B8.pos.y += 0.1f * (0.0f - self->unk_4B8.pos.y);
                        break;
                }
                if (self->unk_5A4 > 0) {
                    self->unk_5A4--;
                }
                if (self->unk_5A6 > 0) {
                    self->unk_5A6--;
                }
            } else {
                self->unk_5A4 = 0;
                self->unk_5A6 = 0;
                if (self->unk_5B4 == 0) {
                    self->unk_4B8.pos.y = 180.0f;
                } else {
                    self->unk_4B8.pos.y = 0.0f;
                }
                self->slide = -0.76666665f;
                self->lift  = -0.025f;
                self->timer = 30;
                func_0200a0f4(data_02101140, 0, 0x30);
                self->step++;
            }
            break;
        case 105:
            self->timer--;
            if (self->timer >= 0) {
                self->unk_480.pos.x -= self->slide;
                self->unk_480.rot.z -= self->lift;
            } else {
                self->unk_480.pos.x = 23.0f;
                self->unk_480.rot.z = 0.1f;
                self->step++;
                self->velocity.x = (self->offset.x - 0x333) / 30;
                self->velocity.y = (self->offset.y + 0x800) / 30;
                self->velocity.z = (self->offset.z + 0x4CD) / 30;
                self->timer      = 30;
            }
            break;
        case 106:
            self->timer--;
            if (self->timer >= 0) {
                func_020bf3a0(&self->offset, &self->velocity, &self->offset);
            } else {
                self->offset.x   = 0x333;
                self->offset.y   = -0x800;
                self->offset.z   = -0x4CD;
                self->slide      = 0.38333333f;
                self->lift       = 0.0125f;
                self->velocity.x = self->offset.x / 60;
                self->velocity.y = (self->offset.y + 0x800) / 60;
                self->velocity.z = (self->offset.z + 0x1000) / 60;
                self->timer      = 60;
                self->step++;
            }
            if (self->timer == 10) {
                func_0200a0f4(data_02101140, 1, 0x30);
            }
            break;
        case 107:
            self->timer--;
            if (self->timer >= 0) {
                self->unk_480.pos.x -= self->slide;
                self->unk_480.rot.z -= self->lift;
                func_020bf3a0(&self->offset, &self->velocity, &self->offset);
            } else {
                self->unk_480.pos.x = 0.0f;
                self->unk_480.rot.z = -0.65f;
                self->offset.x      = 0;
                self->offset.y      = -0x800;
                self->offset.z      = -0x1000;
                self->step++;
            }
            if (self->timer == 10) {
                func_0200a0f4(data_02101140, 2, 0x30);
            }
            break;
        case 108:
            func_02027cbc(self->unk_00C, 0x3C);
            func_02027530(self->unk_00C, -1);
            self->step = 9;
            break;
        case 3:
            self->timer--;
            if (self->timer >= 0) {
                func_020bf3a0(&self->offset, &self->velocity, &self->offset);
            } else {
                self->offset.x = 0;
                self->offset.y = 0x2800;
                self->slide    = -0.76666665f;
                self->lift     = -0.025f;
                self->timer    = 30;
                func_0200a0f4(data_02101140, 0, 0x30);
                self->step++;
            }
            break;
        case 4:
            self->timer--;
            if (self->timer >= 0) {
                self->unk_480.pos.x -= self->slide;
                self->unk_480.rot.z -= self->lift;
            } else {
                self->unk_480.pos.x = 23.0f;
                self->unk_480.rot.z = 0.1f;
                self->step++;
                self->velocity.x = (self->offset.x - 0x333) / 30;
                self->velocity.y = (self->offset.y + 0x800) / 30;
                self->velocity.z = (self->offset.z + 0x4CD) / 30;
                self->timer      = 30;
            }
            break;
        case 5:
            self->timer--;
            if (self->timer >= 0) {
                func_020bf3a0(&self->offset, &self->velocity, &self->offset);
            } else {
                self->offset.x   = 0x333;
                self->offset.y   = -0x800;
                self->offset.z   = -0x4CD;
                self->slide      = 0.38333333f;
                self->lift       = 0.0125f;
                self->velocity.x = self->offset.x / 60;
                self->velocity.y = (self->offset.y + 0x800) / 60;
                self->velocity.z = (self->offset.z + 0x1000) / 60;
                self->timer      = 60;
                self->step++;
            }
            if (self->timer == 10) {
                func_0200a0f4(data_02101140, 1, 0x30);
            }
            break;
        case 6:
            self->timer--;
            if (self->timer >= 0) {
                self->unk_480.pos.x -= self->slide;
                self->unk_480.rot.z -= self->lift;
                func_020bf3a0(&self->offset, &self->velocity, &self->offset);
            } else {
                self->unk_480.pos.x    = 0.0f;
                self->unk_480.rot.z    = -0.65f;
                self->offset.x         = 0;
                self->offset.y         = -0x800;
                self->offset.z         = -0x1000;
                self->velocity.x       = (self->eye.x + 0x1000) / 90;
                self->velocity.y       = (self->eye.y - 0x5666) / 90;
                self->velocity.z       = (self->eye.z - 0xC333) / 90;
                self->targetVelocity.x = (self->target.x + 0x1000) / 90;
                self->targetVelocity.y = 0;
                self->targetVelocity.z = 0;
                self->timer            = 90;
                self->step++;
            }
            if (self->timer == 10) {
                func_0200a0f4(data_02101140, 2, 0x30);
            }
            break;
        case 7:
            self->timer--;
            if (self->timer >= 0) {
                func_020bf3a0(&self->eye, &self->velocity, &self->eye);
                func_020bf3a0(&self->target, &self->targetVelocity, &self->target);
            } else {
                self->eye.x      = -0x1000;
                self->eye.y      = 0x5666;
                self->eye.z      = 0xC333;
                self->target.x   = -0x1000;
                self->velocity.x = 0;
                self->velocity.y = 0;
                self->velocity.z = (self->eye.z - 0x3E66) / 30;
                self->timer      = 30;
                self->step++;
            }
            break;
        case 8:
            self->timer--;
            if (self->timer >= 0) {
                func_020bf3a0(&self->eye, &self->velocity, &self->eye);
            } else {
                self->eye.z = 0x3E66;
                self->step++;
                func_02027cbc(self->unk_00C, 0x3C);
                func_02027530(self->unk_00C, -1);
            }
            break;
        case 9:
            if (func_02082d64(data_0210f110, 0) != 0) {
                for (i = 0; i < 2; i = (s16) (i + 1)) {
                    func_02085468(data_02101a58, 6, i, 1, 1);
                    func_02084c34(data_02101a58, 6, i);
                }
                func_02085468(data_02101a58, 6, 0xB, 1, 1);
                func_02084c34(data_02101a58, 6, 0xB);
                func_02085468(data_02101a58, 6, 0xC, 1, 1);
                func_02084c34(data_02101a58, 6, 0xC);
                func_02085468(data_02101a58, 6, 0xD, 1, 1);
                func_02084c34(data_02101a58, 6, 0xD);
                func_02085468(data_02101a58, 6, 0xE, 1, 1);
                func_02084c34(data_02101a58, 6, 0xE);
                func_0208cd2c(&self->unk_448);
                func_0208cd2c(&self->unk_4B8);
                func_0208cd2c(&self->unk_480);
                func_0208a7d8(self->camera, 0);
                func_0208a888(self->camera, 0.1f, 60.0f);
                Vec3_Set(&self->eye, 0, 0, 0x4000);
                Vec3_Set(&self->up, 0, 0x1000, 0);
                Vec3_Set(&self->target, 0, 0, 0);
                Vec3_Set(&self->side, -0x1000, 0, 0);
                func_0208aa68(self->camera, &self->eye);
                func_0208aa84(self->camera, &self->side);
                func_0208aa4c(self->camera, &self->up);
                func_0208aaa0(self->camera, &self->target);
                func_01ff9880(&self->file, data_ov028_0220660c, data_ov028_02206628);
                func_020847b0(data_02101a58, 6, 1, data_ov028_022066d0, NULL, &self->file);
                func_02084d10(data_02101a58, 6, 1, -1, -1);
                func_020847b0(data_02101a58, 6, 2, data_ov028_022066dc, data_ov028_022066ec, &self->file);
                func_02084d10(data_02101a58, 6, 2, -1, -1);
                func_020847b0(data_02101a58, 6, 3, data_ov028_022066f8, data_ov028_02206708, &self->file);
                func_02084d10(data_02101a58, 6, 3, -1, -1);
                func_020847b0(data_02101a58, 6, 4, data_ov028_02206714, data_ov028_02206724, &self->file);
                func_02084d10(data_02101a58, 6, 4, -1, -1);
                func_020847b0(data_02101a58, 6, 5, data_ov028_02206730, data_ov028_02206740, &self->file);
                func_02084d10(data_02101a58, 6, 5, -1, -1);
                func_020847b0(data_02101a58, 6, 6, data_ov028_0220674c, data_ov028_0220675c, &self->file);
                func_02084d10(data_02101a58, 6, 6, -1, -1);
                func_020847b0(data_02101a58, 6, 7, data_ov028_02206768, data_ov028_02206778, &self->file);
                func_02084d10(data_02101a58, 6, 7, -1, -1);
                func_020847b0(data_02101a58, 6, 8, data_ov028_02206784, data_ov028_02206794, &self->file);
                func_02084d10(data_02101a58, 6, 8, -1, -1);
                func_020847b0(data_02101a58, 6, 9, data_ov028_022067a0, data_ov028_022067b0, &self->file);
                func_02084d10(data_02101a58, 6, 9, -1, -1);
                func_020847b0(data_02101a58, 6, 10, data_ov028_022067bc, data_ov028_022067cc, &self->file);
                func_02084d10(data_02101a58, 6, 10, -1, -1);
                func_01ff98f8(&self->file);
                func_02027c78(self->unk_00C, 0x3C);
                func_020274f4(self->unk_00C, -1);
                self->step = 0;
                return 1;
            }
            break;
    }
    func_0208aa68(self->camera, &self->eye);
    func_0208aa84(self->camera, &self->side);
    func_0208aa4c(self->camera, &self->up);
    func_0208aaa0(self->camera, &self->target);
    return 0;
}
}
