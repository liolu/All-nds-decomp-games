#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    Vec3 pos;
    Vec3 offset;
    f32 angleX;
    f32 angleY;
    f32 angleZ;
    u8 unk_24;
    u8 unk_25;
    s32 unk_28;
} Entry;

typedef struct {
    s32 unk_00[15];
} Sound;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    Vec3 eye;
    Vec3 target;
    u8 pad_2C4[0x24];
    Vec3 savedEye;
    Vec3 savedTarget;
    f32 unk_300;
    u8 unk_304;
    u8 unk_305;
    u8 unk_306;
    u8 unk_307;
    s16 unk_308;
    s16 unk_30A;
    s16 unk_30C;
    s16 unk_30E;
    f32 unk_310;
    f32 unk_314;
    s32 timer;
    Vec3 unk_31C[6];
    Quad unk_364;
    u8 pad_3AC[0x478 - 0x3AC];
    Entry unk_478;
    Entry unk_4A4;
    Entry unk_4D0;
    u8 pad_4FC[0x72C - 0x4FC];
    u8 unk_72C;
    s16 unk_72E;
    s16 unk_730;
} Obj;

extern u8 data_020fd82c[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern const Sound data_ov005_022012b8;
extern const Quad data_ov005_022012f4;
extern const Quad data_ov005_02201414;
extern const Vec3 data_ov005_022014d0;
extern char data_ov005_022016b0[];
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const Vec3 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_020097dc(void *);
s32 func_02009854(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_0200a2f0(void *, s32, s32, s32);
void func_0200a3f0(void *, s32, s16, s32, s32);
void func_0200afd0(void *, Sound);
f32 func_020254c8(void *, Vec3, Vec3, Vec3);
f32 func_020258fc(void *, f32, f32);
void func_02026e68(void *, s32);
void func_02027d4c(void *);
void func_02064dc4(Obj *);
void func_0209a0c0();
void func_020cde50(void *, const void *, u32);
s32 func_020bcfec(Vec3 *, Vec3 *);
s32 func_020bd1b4(Vec3 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
void func_ov005_021feae8(Obj *);
s32 func_ov005_02200bac(Obj *, Vec3 *, s32, s32);
s32 func_ov005_02200d9c(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov005_02200ea0(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void func_ov005_02200f8c(Obj *);
void func_ov005_022010a4(Obj *);
void func_ov005_022010e8(Obj *);
void func_ov005_022011c0(Obj *);
void func_ov005_02201288(Obj *);

s32 func_ov005_021fd4c0(Obj *self) {
    s16 x = func_02009920(data_020fd85a);
    s16 y = func_02009960(data_020fd85a);
    Vec3 dir;
    Vec3 hit;
    Vec3 from;
    Vec3 center;
    Vec3 to;

    func_ov005_02200bac(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov005_022014d0);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    switch (self->unk_2AA) {
        case 0:
            self->unk_2AA = 10;
            self->unk_72C = 1;
            self->unk_72E = 0x73;
            self->unk_730 = 0x5D;
            {
                Quad quad = data_ov005_02201414;

                func_020cde50(&self->unk_364, &quad, sizeof(quad));
            }
            break;
        case 10:
            func_ov005_02201288(self);
            if (func_02009854(data_020fd85a)) {
                self->unk_72C = 0;
                if (func_ov005_02200d9c(self, &self->eye, &dir, &hit, self->unk_364.verts, self->unk_4D0)) {
                    Vec3 diff;

                    self->unk_305 = 1;
                    func_01ff8920(&diff, &hit, &self->unk_4D0.pos);
                    self->unk_4D0.offset.x = diff.x;
                    self->unk_4D0.offset.y = diff.y;
                    self->unk_4D0.offset.z = diff.z;
                    func_02027d4c(self->unk_00C);
                    self->unk_2AA = 1;
                }
            }
            break;
        case 1:
            if (self->unk_305 == 0) {
                if (func_02009854(data_020fd85a)) {
                    if (func_ov005_02200d9c(self, &self->eye, &dir, &hit, self->unk_364.verts, self->unk_4D0)) {
                        Vec3 diff;

                        func_02026e68(self->unk_00C, 1);
                        self->unk_305 = 1;
                        func_01ff8920(&diff, &hit, &self->unk_4D0.pos);
                        self->unk_4D0.offset.x = diff.x;
                        self->unk_4D0.offset.y = diff.y;
                        self->unk_4D0.offset.z = diff.z;
                        func_02027d4c(self->unk_00C);
                    }
                }
            } else if (func_020097dc(data_020fd85a)) {
                Vec3 diff;

                if (!func_ov005_02200ea0(self, &self->eye, &dir, &hit, self->unk_31C)) {
                    break;
                }
                func_01ff8920(&diff, &hit, &self->unk_4D0.offset);
                self->unk_4D0.pos.x = diff.x;
                self->unk_4D0.pos.y = diff.y;
                self->unk_4D0.pos.z = diff.z;
                if (self->unk_4D0.pos.z > 0) {
                    self->unk_4D0.pos.z = 0;
                }
                if (self->unk_4D0.pos.x < 0x333) {
                    self->unk_4D0.pos.x = 0x333;
                }
                self->unk_4A4.pos.x += (self->unk_4D0.pos.x - self->unk_4A4.pos.x) >> 3;
                self->unk_4A4.pos.z += (self->unk_4D0.pos.z - self->unk_4A4.pos.z) >> 3;
            } else {
                self->unk_305 = 0;
            }
            func_ov005_022010e8(self);
            break;
        case 2:
            if (self->unk_4A4.pos.x > 0x29) {
                self->unk_4A4.pos.x -= 0x29;
            } else if (self->unk_4A4.pos.x < -0x29) {
                self->unk_4A4.pos.x += 0x29;
            } else {
                self->unk_4A4.pos.x = 0;
            }
            if (self->unk_4A4.pos.z > 0x29) {
                self->unk_4A4.pos.z -= 0x29;
            } else if (self->unk_4A4.pos.z < -0x29) {
                self->unk_4A4.pos.z += 0x29;
            } else {
                self->unk_4A4.pos.z = 0;
            }
            if (self->unk_4A4.angleY >= 0.0f) {
                self->unk_4A4.angleY -= 0.01f;
            }
            if (self->unk_4A4.angleY <= 0.0f && self->unk_4A4.pos.x == 0 && self->unk_4A4.pos.z == 0) {
                self->unk_4A4.angleY = 0.0f;
                {
                    Quad quad = data_ov005_022012f4;

                    func_020cde50(&self->unk_364, &quad, sizeof(quad));
                }
                self->unk_2AA = 5;
                self->unk_72C = 1;
                self->unk_72E = 0x70;
                self->unk_730 = 0x58;
            }
            break;
        case 3:
            func_ov005_02201288(self);
            if (self->unk_306 == 0) {
                if (func_02009854(data_020fd85a)) {
                    self->unk_72C = 0;
                    if (func_ov005_02200d9c(self, &self->eye, &dir, &hit, self->unk_364.verts, self->unk_4D0)) {
                        Vec3 diff;

                        self->unk_306 = 1;
                        func_01ff8920(&diff, &hit, &self->unk_4D0.pos);
                        self->unk_4D0.offset.x = diff.x;
                        self->unk_4D0.offset.y = diff.y;
                        self->unk_4D0.offset.z = diff.z;
                        func_02027d4c(self->unk_00C);
                        self->unk_30A = 0;
                    }
                }
            } else if (func_020097dc(data_020fd85a)) {
                s32 dist;

                func_ov005_02200ea0(self, &self->eye, &dir, &hit, self->unk_31C);
                if (func_020bd1b4(&hit)) {
                    Vec3 diff;

                    func_01ff8920(&diff, &hit, &self->unk_4D0.offset);
                    self->unk_4D0.pos.x = diff.x;
                    self->unk_4D0.pos.y = diff.y;
                    self->unk_4D0.pos.z = diff.z;
                }
                center.x = 0;
                center.y = 0;
                center.z = 0;
                from.x   = 0;
                from.y   = 0;
                from.z   = -0x1000;
                to.x     = self->unk_4D0.pos.x * 2;
                to.y     = 0;
                to.z     = self->unk_4D0.pos.z * 2;
                dist     = func_020bcfec(&center, &hit);
                if ((f32) dist == 0.0f) {
                    dist = 0x1000;
                }
                if ((f32) dist / 4096.0f < 1.1f && (f32) dist / 4096.0f > 0.7f) {
                    f32 angle;
                    s32 volume;

                    self->unk_305        = 1;
                    angle                = func_020254c8(self->unk_00C, from, center, to);
                    angle                = func_020258fc(self->unk_00C, angle, 6.2831855f);
                    self->unk_307        = (angle - self->unk_4A4.angleY) * (angle - self->unk_4A4.angleY) > 0.001f;
                    self->unk_4A4.angleY = angle;
                    self->unk_4D0.pos.x  = (s32) ((f32) func_020d5f3c(self->unk_4A4.angleY) > 0.0f
                                                      ? (f32) func_020d5f3c(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                                      : (f32) func_020d5f3c(self->unk_4A4.angleY) * 4096.0f - 0.5f);
                    self->unk_4D0.pos.y  = 0;
                    self->unk_4D0.pos.z  = -(s32) ((f32) func_020d58e4(self->unk_4A4.angleY) > 0.0f
                                                       ? (f32) func_020d58e4(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                                       : (f32) func_020d58e4(self->unk_4A4.angleY) * 4096.0f - 0.5f);
                    volume               = 0;
                    if (self->unk_300 > 0.0) {
                        volume = (s32) (95.0f * self->unk_300 + 32.0f);
                    }
                    if (volume > 0) {
                        func_0200a3f0(data_020fdc60, -1, volume, 1, 8);
                        if (self->unk_30A <= 0) {
                            func_0200a060(data_020fdc60, 1, 0x1E);
                            self->unk_30A = 0x3C;
                        }
                    }
                } else {
                    func_ov005_02200f8c(self);
                    self->unk_30A = 0;
                    func_0200a2f0(data_020fdc60, 1, 1, 0x1E);
                }
            } else {
                func_ov005_02200f8c(self);
                self->unk_30A = 0;
                func_0200a2f0(data_020fdc60, 1, 1, 0x1E);
            }
            func_ov005_022011c0(self);
            func_ov005_022010a4(self);
            break;
        case 4:
            self->unk_310 += 0.01f;
            self->unk_4A4.angleY -= self->unk_310;
            self->unk_478.angleZ = 0.2f * (self->unk_4A4.angleY - 0.15707964f);
            self->unk_4D0.pos.x  = (s32) ((f32) func_020d5f3c(self->unk_4A4.angleY) > 0.0f
                                              ? (f32) func_020d5f3c(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                              : (f32) func_020d5f3c(self->unk_4A4.angleY) * 4096.0f - 0.5f);
            self->unk_4D0.pos.y  = 0;
            self->unk_4D0.pos.z  = -(s32) ((f32) func_020d58e4(self->unk_4A4.angleY) > 0.0f
                                               ? (f32) func_020d58e4(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                               : (f32) func_020d58e4(self->unk_4A4.angleY) * 4096.0f - 0.5f);
            if (self->unk_4A4.angleY < 0.15707964f) {
                self->unk_310        = 0.0f;
                self->unk_4A4.angleY = 0.15707964f;
                self->unk_2AA        = 8;
                self->savedEye.x     = self->eye.x;
                self->savedEye.y     = self->eye.y;
                self->savedEye.z     = self->eye.z;
                self->savedTarget.x  = self->target.x;
                self->savedTarget.y  = self->target.y;
                self->savedTarget.z  = self->target.z;
                self->timer          = 0;
                func_0200a060(data_020fdc60, 2, 0x1E);
                func_0200a3f0(data_020fdc60, -1, (s32) (127.0f * self->unk_300), 1, 8);
                if (self->unk_300 > 0.8f) {
                    func_0200afd0(data_020fd82c, data_ov005_022012b8);
                    self->unk_30C = 0x14;
                }
                self->unk_478.angleZ = 0.0f;
            }
            break;
        case 5:
            self->unk_310 += 0.01f;
            self->unk_4A4.angleY += self->unk_310;
            self->unk_4D0.pos.x = (s32) ((f32) func_020d5f3c(self->unk_4A4.angleY) > 0.0f
                                             ? (f32) func_020d5f3c(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                             : (f32) func_020d5f3c(self->unk_4A4.angleY) * 4096.0f - 0.5f);
            self->unk_4D0.pos.y = 0;
            self->unk_4D0.pos.z = -(s32) ((f32) func_020d58e4(self->unk_4A4.angleY) > 0.0f
                                              ? (f32) func_020d58e4(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                              : (f32) func_020d58e4(self->unk_4A4.angleY) * 4096.0f - 0.5f);
            if (self->unk_4A4.angleY > 0.15707964f) {
                self->unk_310        = 0.0f;
                self->unk_4A4.angleY = 0.15707964f;
                self->unk_2AA        = 3;
            }
            break;
        case 6:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                func_02064dc4(self);
                func_02026e68(self->unk_00C, 0);
                self->unk_2AA = 7;
            }
            break;
        case 7:
            self->timer++;
            if (self->timer > 0x78) {
                self->timer   = 0;
                self->unk_2A8 = 2;
                self->unk_2AA = 0;
            }
            break;
        case 8:
            self->timer++;
            if (self->timer % 4 >= 2) {
                self->eye.z =
                    self->savedEye.z + (s32) ((0.01f * self->unk_300) > 0.0f ? (0.01f * self->unk_300) * 4096.0f + 0.5f
                                                                             : (0.01f * self->unk_300) * 4096.0f - 0.5f);
                self->target.z =
                    self->savedTarget.z + (s32) ((0.01f * self->unk_300) > 0.0f ? (0.01f * self->unk_300) * 4096.0f + 0.5f
                                                                                : (0.01f * self->unk_300) * 4096.0f - 0.5f);
            } else {
                self->eye.z =
                    self->savedEye.z - (s32) ((0.01f * self->unk_300) > 0.0f ? (0.01f * self->unk_300) * 4096.0f + 0.5f
                                                                             : (0.01f * self->unk_300) * 4096.0f - 0.5f);
                self->target.z =
                    self->savedTarget.z - (s32) ((0.01f * self->unk_300) > 0.0f ? (0.01f * self->unk_300) * 4096.0f + 0.5f
                                                                                : (0.01f * self->unk_300) * 4096.0f - 0.5f);
            }
            if (self->timer > 0x10) {
                self->timer    = 0;
                self->eye.x    = self->savedEye.x;
                self->eye.y    = self->savedEye.y;
                self->eye.z    = self->savedEye.z;
                self->target.x = self->savedTarget.x;
                self->target.y = self->savedTarget.y;
                self->target.z = self->savedTarget.z;
                func_0209a0c0(data_ov005_022016b0, (f64) self->unk_300);
                if (self->unk_300 < 0.8f) {
                    self->unk_2AA = 3;
                } else {
                    self->unk_2AA = 9;
                }
            }
            func_ov005_021feae8(self);
            break;
        case 9:
            func_02026e68(self->unk_00C, 3);
            self->unk_2A8 = 3;
            self->unk_2AA = 0;
            break;
    }
    return 0;
}
