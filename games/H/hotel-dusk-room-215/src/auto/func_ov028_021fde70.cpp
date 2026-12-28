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
extern u8 data_020fd840[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_ov028_02202b34[];
extern u8 data_ov028_02202b7c[];
extern u8 data_ov028_02202e88[];
extern u8 data_ov028_02202e98[];
extern u8 data_ov028_02202fcc[];
extern u8 data_ov028_02202fe8[];
extern u8 data_ov028_02203078[];
extern u8 data_ov028_02203094[];
extern u8 data_ov028_022030a0[];
extern u8 data_ov028_022030b0[];
extern u8 data_ov028_022030bc[];
extern u8 data_ov028_022030cc[];
extern u8 data_ov028_022030d8[];
extern u8 data_ov028_022030e8[];
extern u8 data_ov028_022030f4[];
extern u8 data_ov028_02203104[];
extern u8 data_ov028_02203110[];
extern u8 data_ov028_02203120[];
extern u8 data_ov028_0220312c[];
extern u8 data_ov028_0220313c[];
extern u8 data_ov028_02203148[];
extern u8 data_ov028_02203158[];
extern u8 data_ov028_02203164[];
extern u8 data_ov028_02203174[];
extern u8 data_ov028_02203180[];
extern u8 data_ov028_02203190[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
VecA func_01ff8920(const Vec3 &, const Vec3 &);
s32 func_02009554(void *, s32);
s32 func_020097dc(void *);
s32 func_02009854(void *);
s32 func_0200985c(void *, void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_02009f2c(void *, s32);
void func_0200a060(void *, s32, s32);
void func_0202649c(void *, s32);
void func_020264d8(void *, s32);
void func_02026bdc(void *, s32);
void func_02026c20(void *, s32);
void func_02027d4c(void *);
s32 func_02027d64(void *);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_02083420(void *, s32, s16);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_02088fc4(void *, s32);
void func_02089074(void *, f32, f32);
void func_02089238(void *, Vec3 *);
void func_02089254(void *, Vec3 *);
void func_02089270(void *, Vec3 *);
void func_0208928c(void *, Vec3 *);
void func_0208b518(Part *);
void func_0209a0c0(void *, ...);
s32 func_020bcfec(const Vec3 *, const Vec3 *);
void func_020bd2fc(const Vec3 *, const Vec3 *, Vec3 *);
void func_ov028_022006c8(Obj *, Vec3 *, s16, s16);
s32 func_ov028_02200888(Obj *, Vec3 *, Vec3 *, Vec3 *, void *, Vec3 *);
void func_ov028_02200a30(Obj *, Vec3 *, Vec3 *, void *, Vec3 *);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

s32 func_ov028_021fde70(Obj *self) {
    Vec3 direction;
    Vec3 hit;
    VecA goal;
    s32 i;
    s16 x;
    s16 y;

    switch (self->step) {
        case 0:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_02009854(data_020fd85a) != 0) {
                x = func_02009920(data_020fd85a);
                y = func_02009960(data_020fd85a);
                func_ov028_022006c8(self, &direction, x, y);
                if (func_ov028_02200888(self, &self->eye, &direction, &hit, data_ov028_02202b34, &self->offset) != 0) {
                    self->grab.x = hit.x - self->offset.x;
                    self->grab.y = hit.y - self->offset.y;
                    self->step++;
                    func_02027d4c(self->unk_00C);
                    self->held = 1;
                }
            }
            break;
        case 2:
            if (func_020097dc(data_020fd85a) != 0) {
                x = func_02009920(data_020fd85a);
                y = func_02009960(data_020fd85a);
                func_ov028_022006c8(self, &direction, x, y);
                func_ov028_02200a30(self, &self->eye, &direction, data_ov028_02202b7c, &hit);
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
                func_0209a0c0(data_ov028_02203078, (f64) ((f32) self->offset.x / 4096.0f),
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
                if (func_020bcfec(&self->unk_52C, &self->offset) <= 0x3000) {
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
                func_020bd2fc(&self->offset, &self->velocity, &self->offset);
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
                func_020bd2fc(&self->eye, &self->velocity, &self->eye);
                func_020bd2fc(&self->target, &self->targetVelocity, &self->target);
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
                func_020bd2fc(&self->eye, &self->velocity, &self->eye);
            } else {
                self->eye.z = 0x3E66;
                self->step++;
                self->unk_5A4 = 0;
                self->unk_5A6 = 0;
            }
            break;
        case 103:
            if (func_02009554(data_020fd840, 0) != 0 || func_02009554(data_020fd840, 1) != 0) {
                self->unk_5B4++;
                self->unk_5B4 &= 1;
                func_02009f2c(data_020fdc60, 1);
            }
            if (func_02009554(data_020fd840, 4) != 0) {
                if (self->unk_5B4 == 0) {
                    self->unk_5B0 = 0x2A1C;
                } else {
                    self->unk_5B2 = 0x2A1C;
                }
                func_02009f2c(data_020fdc60, 0);
                self->step++;
                break;
            }
            if (self->unk_5A4 < 0x10) {
                self->unk_5A4++;
            }
            if (self->unk_5A6 < 0x10) {
                self->unk_5A6++;
            }
            if (func_0200985c(data_020fd85a, data_ov028_02202e98) != 0) {
                self->count   = 0;
                self->unk_5A4 = 0x1F;
                self->unk_5A6 = 0x10;
                self->unk_5B0 = func_02027d64(self->unk_00C);
                func_02009f2c(data_020fdc60, 0);
                self->step++;
                self->unk_5B4 = 0;
            }
            if (func_0200985c(data_020fd85a, data_ov028_02202e88) != 0) {
                self->count   = 0;
                self->unk_5A4 = 0x10;
                self->unk_5A6 = 0x1F;
                self->unk_5B2 = func_02027d64(self->unk_00C);
                func_02009f2c(data_020fdc60, 0);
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
                func_0200a060(data_020fdc60, 0, 0x30);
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
                func_020bd2fc(&self->offset, &self->velocity, &self->offset);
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
                func_0200a060(data_020fdc60, 1, 0x30);
            }
            break;
        case 107:
            self->timer--;
            if (self->timer >= 0) {
                self->unk_480.pos.x -= self->slide;
                self->unk_480.rot.z -= self->lift;
                func_020bd2fc(&self->offset, &self->velocity, &self->offset);
            } else {
                self->unk_480.pos.x = 0.0f;
                self->unk_480.rot.z = -0.65f;
                self->offset.x      = 0;
                self->offset.y      = -0x800;
                self->offset.z      = -0x1000;
                self->step++;
            }
            if (self->timer == 10) {
                func_0200a060(data_020fdc60, 2, 0x30);
            }
            break;
        case 108:
            func_02026c20(self->unk_00C, 0x3C);
            func_020264d8(self->unk_00C, -1);
            self->step = 9;
            break;
        case 3:
            self->timer--;
            if (self->timer >= 0) {
                func_020bd2fc(&self->offset, &self->velocity, &self->offset);
            } else {
                self->offset.x = 0;
                self->offset.y = 0x2800;
                self->slide    = -0.76666665f;
                self->lift     = -0.025f;
                self->timer    = 30;
                func_0200a060(data_020fdc60, 0, 0x30);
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
                func_020bd2fc(&self->offset, &self->velocity, &self->offset);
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
                func_0200a060(data_020fdc60, 1, 0x30);
            }
            break;
        case 6:
            self->timer--;
            if (self->timer >= 0) {
                self->unk_480.pos.x -= self->slide;
                self->unk_480.rot.z -= self->lift;
                func_020bd2fc(&self->offset, &self->velocity, &self->offset);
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
                func_0200a060(data_020fdc60, 2, 0x30);
            }
            break;
        case 7:
            self->timer--;
            if (self->timer >= 0) {
                func_020bd2fc(&self->eye, &self->velocity, &self->eye);
                func_020bd2fc(&self->target, &self->targetVelocity, &self->target);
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
                func_020bd2fc(&self->eye, &self->velocity, &self->eye);
            } else {
                self->eye.z = 0x3E66;
                self->step++;
                func_02026c20(self->unk_00C, 0x3C);
                func_020264d8(self->unk_00C, -1);
            }
            break;
        case 9:
            if (func_02081550(data_0210bc08, 0) != 0) {
                for (i = 0; i < 2; i = (s16) (i + 1)) {
                    func_02083c54(data_020fe578, 6, i, 1, 1);
                    func_02083420(data_020fe578, 6, i);
                }
                func_02083c54(data_020fe578, 6, 0xB, 1, 1);
                func_02083420(data_020fe578, 6, 0xB);
                func_02083c54(data_020fe578, 6, 0xC, 1, 1);
                func_02083420(data_020fe578, 6, 0xC);
                func_02083c54(data_020fe578, 6, 0xD, 1, 1);
                func_02083420(data_020fe578, 6, 0xD);
                func_02083c54(data_020fe578, 6, 0xE, 1, 1);
                func_02083420(data_020fe578, 6, 0xE);
                func_0208b518(&self->unk_448);
                func_0208b518(&self->unk_4B8);
                func_0208b518(&self->unk_480);
                func_02088fc4(self->camera, 0);
                func_02089074(self->camera, 0.1f, 60.0f);
                Vec3_Set(&self->eye, 0, 0, 0x4000);
                Vec3_Set(&self->up, 0, 0x1000, 0);
                Vec3_Set(&self->target, 0, 0, 0);
                Vec3_Set(&self->side, -0x1000, 0, 0);
                func_02089254(self->camera, &self->eye);
                func_02089270(self->camera, &self->side);
                func_02089238(self->camera, &self->up);
                func_0208928c(self->camera, &self->target);
                func_01ff9880(&self->file, data_ov028_02202fcc, data_ov028_02202fe8);
                func_02082f9c(data_020fe578, 6, 1, data_ov028_02203094, NULL, &self->file);
                func_020834fc(data_020fe578, 6, 1, -1, -1);
                func_02082f9c(data_020fe578, 6, 2, data_ov028_022030a0, data_ov028_022030b0, &self->file);
                func_020834fc(data_020fe578, 6, 2, -1, -1);
                func_02082f9c(data_020fe578, 6, 3, data_ov028_022030bc, data_ov028_022030cc, &self->file);
                func_020834fc(data_020fe578, 6, 3, -1, -1);
                func_02082f9c(data_020fe578, 6, 4, data_ov028_022030d8, data_ov028_022030e8, &self->file);
                func_020834fc(data_020fe578, 6, 4, -1, -1);
                func_02082f9c(data_020fe578, 6, 5, data_ov028_022030f4, data_ov028_02203104, &self->file);
                func_020834fc(data_020fe578, 6, 5, -1, -1);
                func_02082f9c(data_020fe578, 6, 6, data_ov028_02203110, data_ov028_02203120, &self->file);
                func_020834fc(data_020fe578, 6, 6, -1, -1);
                func_02082f9c(data_020fe578, 6, 7, data_ov028_0220312c, data_ov028_0220313c, &self->file);
                func_020834fc(data_020fe578, 6, 7, -1, -1);
                func_02082f9c(data_020fe578, 6, 8, data_ov028_02203148, data_ov028_02203158, &self->file);
                func_020834fc(data_020fe578, 6, 8, -1, -1);
                func_02082f9c(data_020fe578, 6, 9, data_ov028_02203164, data_ov028_02203174, &self->file);
                func_020834fc(data_020fe578, 6, 9, -1, -1);
                func_02082f9c(data_020fe578, 6, 10, data_ov028_02203180, data_ov028_02203190, &self->file);
                func_020834fc(data_020fe578, 6, 10, -1, -1);
                func_01ff98f8(&self->file);
                func_02026bdc(self->unk_00C, 0x3C);
                func_0202649c(self->unk_00C, -1);
                self->step = 0;
                return 1;
            }
            break;
    }
    func_02089254(self->camera, &self->eye);
    func_02089270(self->camera, &self->side);
    func_02089238(self->camera, &self->up);
    func_0208928c(self->camera, &self->target);
    return 0;
}
}
