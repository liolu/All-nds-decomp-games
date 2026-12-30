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

extern u8 data_020fdd18[];
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern const Sound data_ov005_02201338;
extern const Quad data_ov005_02201374;
extern const Quad data_ov005_02201494;
extern const Vec3 data_ov005_02201550;
extern char data_ov005_02201730[];
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const Vec3 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_020097c4(void *);
s32 func_0200983c(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
void func_0200a30c(void *, s32, s32, s32);
void func_0200a40c(void *, s32, s16, s32, s32);
void func_0200afec(void *, Sound);
f32 func_020255a8(void *, Vec3, Vec3, Vec3);
f32 func_020259dc(void *, f32, f32);
void func_02026f48(void *, s32);
void func_02027e2c(void *);
void func_02065278(Obj *);
void func_0209a0c8();
void func_020ce13c(void *, const void *, u32);
s32 func_020bd2d8(Vec3 *, Vec3 *);
s32 func_020bd4a0(Vec3 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_ov005_021feb68(Obj *);
s32 func_ov005_02200c2c(Obj *, Vec3 *, s32, s32);
s32 func_ov005_02200e1c(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov005_02200f20(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void func_ov005_0220100c(Obj *);
void func_ov005_02201124(Obj *);
void func_ov005_02201168(Obj *);
void func_ov005_02201240(Obj *);
void func_ov005_02201308(Obj *);

s32 func_ov005_021fd540(Obj *self) {
    s16 x = func_02009908(data_020fdd5a);
    s16 y = func_02009948(data_020fdd5a);
    Vec3 dir;
    Vec3 hit;
    Vec3 from;
    Vec3 center;
    Vec3 to;

    func_ov005_02200c2c(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov005_02201550);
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
                Quad quad = data_ov005_02201494;

                func_020ce13c(&self->unk_364, &quad, sizeof(quad));
            }
            break;
        case 10:
            func_ov005_02201308(self);
            if (func_0200983c(data_020fdd5a)) {
                self->unk_72C = 0;
                if (func_ov005_02200e1c(self, &self->eye, &dir, &hit, self->unk_364.verts, self->unk_4D0)) {
                    Vec3 diff;

                    self->unk_305 = 1;
                    func_01ff8920(&diff, &hit, &self->unk_4D0.pos);
                    self->unk_4D0.offset.x = diff.x;
                    self->unk_4D0.offset.y = diff.y;
                    self->unk_4D0.offset.z = diff.z;
                    func_02027e2c(self->unk_00C);
                    self->unk_2AA = 1;
                }
            }
            break;
        case 1:
            if (self->unk_305 == 0) {
                if (func_0200983c(data_020fdd5a)) {
                    if (func_ov005_02200e1c(self, &self->eye, &dir, &hit, self->unk_364.verts, self->unk_4D0)) {
                        Vec3 diff;

                        func_02026f48(self->unk_00C, 1);
                        self->unk_305 = 1;
                        func_01ff8920(&diff, &hit, &self->unk_4D0.pos);
                        self->unk_4D0.offset.x = diff.x;
                        self->unk_4D0.offset.y = diff.y;
                        self->unk_4D0.offset.z = diff.z;
                        func_02027e2c(self->unk_00C);
                    }
                }
            } else if (func_020097c4(data_020fdd5a)) {
                Vec3 diff;

                if (!func_ov005_02200f20(self, &self->eye, &dir, &hit, self->unk_31C)) {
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
            func_ov005_02201168(self);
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
                    Quad quad = data_ov005_02201374;

                    func_020ce13c(&self->unk_364, &quad, sizeof(quad));
                }
                self->unk_2AA = 5;
                self->unk_72C = 1;
                self->unk_72E = 0x70;
                self->unk_730 = 0x58;
            }
            break;
        case 3:
            func_ov005_02201308(self);
            if (self->unk_306 == 0) {
                if (func_0200983c(data_020fdd5a)) {
                    self->unk_72C = 0;
                    if (func_ov005_02200e1c(self, &self->eye, &dir, &hit, self->unk_364.verts, self->unk_4D0)) {
                        Vec3 diff;

                        self->unk_306 = 1;
                        func_01ff8920(&diff, &hit, &self->unk_4D0.pos);
                        self->unk_4D0.offset.x = diff.x;
                        self->unk_4D0.offset.y = diff.y;
                        self->unk_4D0.offset.z = diff.z;
                        func_02027e2c(self->unk_00C);
                        self->unk_30A = 0;
                    }
                }
            } else if (func_020097c4(data_020fdd5a)) {
                s32 dist;

                func_ov005_02200f20(self, &self->eye, &dir, &hit, self->unk_31C);
                if (func_020bd4a0(&hit)) {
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
                dist     = func_020bd2d8(&center, &hit);
                if ((f32) dist == 0.0f) {
                    dist = 0x1000;
                }
                if ((f32) dist / 4096.0f < 1.1f && (f32) dist / 4096.0f > 0.7f) {
                    f32 angle;
                    s32 volume;

                    self->unk_305        = 1;
                    angle                = func_020255a8(self->unk_00C, from, center, to);
                    angle                = func_020259dc(self->unk_00C, angle, 6.2831855f);
                    self->unk_307        = (angle - self->unk_4A4.angleY) * (angle - self->unk_4A4.angleY) > 0.001f;
                    self->unk_4A4.angleY = angle;
                    self->unk_4D0.pos.x  = (s32) ((f32) func_020d6228(self->unk_4A4.angleY) > 0.0f
                                                      ? (f32) func_020d6228(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                                      : (f32) func_020d6228(self->unk_4A4.angleY) * 4096.0f - 0.5f);
                    self->unk_4D0.pos.y  = 0;
                    self->unk_4D0.pos.z  = -(s32) ((f32) func_020d5bd0(self->unk_4A4.angleY) > 0.0f
                                                       ? (f32) func_020d5bd0(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                                       : (f32) func_020d5bd0(self->unk_4A4.angleY) * 4096.0f - 0.5f);
                    volume               = 0;
                    if (self->unk_300 > 0.0) {
                        volume = (s32) (95.0f * self->unk_300 + 32.0f);
                    }
                    if (volume > 0) {
                        func_0200a40c(data_020fe160, -1, volume, 1, 8);
                        if (self->unk_30A <= 0) {
                            func_0200a048(data_020fe160, 1, 0x1E);
                            self->unk_30A = 0x3C;
                        }
                    }
                } else {
                    func_ov005_0220100c(self);
                    self->unk_30A = 0;
                    func_0200a30c(data_020fe160, 1, 1, 0x1E);
                }
            } else {
                func_ov005_0220100c(self);
                self->unk_30A = 0;
                func_0200a30c(data_020fe160, 1, 1, 0x1E);
            }
            func_ov005_02201240(self);
            func_ov005_02201124(self);
            break;
        case 4:
            self->unk_310 += 0.01f;
            self->unk_4A4.angleY -= self->unk_310;
            self->unk_478.angleZ = 0.2f * (self->unk_4A4.angleY - 0.15707964f);
            self->unk_4D0.pos.x  = (s32) ((f32) func_020d6228(self->unk_4A4.angleY) > 0.0f
                                              ? (f32) func_020d6228(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                              : (f32) func_020d6228(self->unk_4A4.angleY) * 4096.0f - 0.5f);
            self->unk_4D0.pos.y  = 0;
            self->unk_4D0.pos.z  = -(s32) ((f32) func_020d5bd0(self->unk_4A4.angleY) > 0.0f
                                               ? (f32) func_020d5bd0(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                               : (f32) func_020d5bd0(self->unk_4A4.angleY) * 4096.0f - 0.5f);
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
                func_0200a048(data_020fe160, 2, 0x1E);
                func_0200a40c(data_020fe160, -1, (s32) (127.0f * self->unk_300), 1, 8);
                if (self->unk_300 > 0.8f) {
                    func_0200afec(data_020fdd18, data_ov005_02201338);
                    self->unk_30C = 0x14;
                }
                self->unk_478.angleZ = 0.0f;
            }
            break;
        case 5:
            self->unk_310 += 0.01f;
            self->unk_4A4.angleY += self->unk_310;
            self->unk_4D0.pos.x = (s32) ((f32) func_020d6228(self->unk_4A4.angleY) > 0.0f
                                             ? (f32) func_020d6228(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                             : (f32) func_020d6228(self->unk_4A4.angleY) * 4096.0f - 0.5f);
            self->unk_4D0.pos.y = 0;
            self->unk_4D0.pos.z = -(s32) ((f32) func_020d5bd0(self->unk_4A4.angleY) > 0.0f
                                              ? (f32) func_020d5bd0(self->unk_4A4.angleY) * 4096.0f + 0.5f
                                              : (f32) func_020d5bd0(self->unk_4A4.angleY) * 4096.0f - 0.5f);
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
                func_02065278(self);
                func_02026f48(self->unk_00C, 0);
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
                func_0209a0c8(data_ov005_02201730, (f64) self->unk_300);
                if (self->unk_300 < 0.8f) {
                    self->unk_2AA = 3;
                } else {
                    self->unk_2AA = 9;
                }
            }
            func_ov005_021feb68(self);
            break;
        case 9:
            func_02026f48(self->unk_00C, 3);
            self->unk_2A8 = 3;
            self->unk_2AA = 0;
            break;
    }
    return 0;
}
