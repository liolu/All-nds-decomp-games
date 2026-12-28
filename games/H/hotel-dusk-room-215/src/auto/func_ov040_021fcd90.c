#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 w[68];
} File;

typedef struct {
    u8 unk_0000[0xC];
    u8 unk_000C[0x2A0];
    s16 unk_02AC;
    s16 unk_02AE;
    Vec3 eye;
    Vec3 light;
    Vec3 target;
    Vec3 up;
    u8 camera[0x162];
    s16 unk_0442;
    u8 unk_0444[8];
    f32 pos[270];
    f32 scale[270];
    f32 rot[270];
    f32 unk_10F4[6];
    f32 speed[90];
    f32 spin[90];
    s16 unk_13DC;
    s8 unk_13DE;
    u8 unk_13DF;
    s16 unk_13E0;
    s16 order[90][6];
    u8 unk_181A[2];
    u8 anim[0x20];
} Obj;

void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, const char *, const char *);
void func_01ff98f8(File *);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
void func_02064c2c(Obj *);
void func_02064da0(Obj *);
void func_0208115c(void *, s32, s32);
s32 func_02082f9c(void *, s32, s16, const char *, const char *, File *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_0208595c(void *);
void func_02088f64(void *, s32, s32, s32);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02088fec(void *, s32, f32, f32, f32);
void func_02089238(void *, Vec3 *);
void func_02089254(void *, Vec3 *);
void func_02089270(void *, Vec3 *);
void func_0208928c(void *, Vec3 *);
void func_0208b4e0(void *, const char *, s32, File *);
s64 func_020c2e14(void);
void func_020d0244(s32);
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_02111644[];
extern s16 data_ov040_022018dc[];
extern const char *data_ov040_02201c28[];
extern const char data_ov040_02201b6c[];
extern const char data_ov040_02201d90[];
extern const char data_ov040_02201da8[];
extern const char data_ov040_02201dc0[];
extern const char data_ov040_02201ddc[];
extern const char data_ov040_02201df8[];
extern const char data_ov040_02201e04[];
extern const char data_ov040_02201e0c[];
extern const char data_ov040_02201e18[];
extern const char data_ov040_02201e1c[];
extern const char data_ov040_02201e28[];
extern const char data_ov040_02201e30[];
extern const char data_ov040_02201e3c[];
extern const char data_ov040_02201e44[];
extern const char data_ov040_02201e50[];
extern const char data_ov040_02201e58[];
extern const char data_ov040_02201e64[];
extern const char data_ov040_02201e6c[];
extern const char data_ov040_02201e78[];
extern const char data_ov040_02201e80[];
extern const char data_ov040_02201e8c[];
extern const char data_ov040_02201e94[];
extern const char data_ov040_02201ea0[];
extern const char data_ov040_02201ea8[];

static inline u16 Random(u32 *seed, u32 range) {
    *seed = *seed * 0x5D588B65 + 0x269EC3;
    return (u16) (((*seed >> 16) * range) >> 16);
}

s32 func_ov040_021fcd90(Obj *self) {
    File file;
    u32 seed;
    s32 i;
    s32 k;
    s32 first;
    s16 row;
    s16 col;

    func_02007944(data_020fda08);
    func_0208115c(data_0210bc08, 0, 0);
    func_02007a5c(data_020fda08, 0);
    func_02088f64(self->camera, 0, 0, 0);
    func_02088fac(self->camera, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->camera, 1);
    func_02088fec(self->camera, 0x14, 1.3350785f, 0.1f, 60.0f);
    self->eye.x    = 0x4800;
    self->eye.y    = 0x699A;
    self->eye.z    = 0x104CD;
    self->up.x     = 0;
    self->up.y     = 0x1000;
    self->up.z     = 0;
    self->light.x  = 0x4800;
    self->light.y  = 0x699A;
    self->light.z  = 0;
    self->target.x = -0x1000;
    self->target.y = 0;
    self->target.z = 0;
    func_02089254(self->camera, &self->eye);
    func_02089270(self->camera, &self->target);
    func_02089238(self->camera, &self->up);
    func_0208928c(self->camera, &self->light);
    func_02064c2c(self);
    func_0202627c(self->unk_000C);
    func_02026330(self->unk_000C, 0x27, 5, 0);
    func_0208595c(data_020fe578);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov040_02201d90, data_ov040_02201da8);
    for (i = 0; i < 6; i++) {
        func_02082f9c(data_020fe578, 6, (s16) i, data_ov040_02201c28[i], NULL, &file);
        func_020834fc(data_020fe578, 6, (s16) i, -1, -1);
    }
    func_02082f9c(data_020fe578, 6, 7, data_ov040_02201b6c, NULL, &file);
    func_020834fc(data_020fe578, 6, 7, -1, -1);
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov040_02201dc0, data_ov040_02201ddc);
    func_02082f9c(data_020fe578, 6, 6, data_ov040_02201df8, data_ov040_02201e04, &file);
    func_020834fc(data_020fe578, 6, 6, -1, -1);
    func_02082f9c(data_020fe578, 6, 8, data_ov040_02201e0c, data_ov040_02201e18, &file);
    func_020834fc(data_020fe578, 6, 8, -1, -1);
    func_02082f9c(data_020fe578, 6, 9, data_ov040_02201e1c, data_ov040_02201e28, &file);
    func_020834fc(data_020fe578, 6, 9, -1, -1);
    func_02082f9c(data_020fe578, 6, 10, data_ov040_02201e30, data_ov040_02201e3c, &file);
    func_020834fc(data_020fe578, 6, 10, -1, -1);
    func_02082f9c(data_020fe578, 6, 11, data_ov040_02201e44, data_ov040_02201e50, &file);
    func_020834fc(data_020fe578, 6, 11, -1, -1);
    func_02082f9c(data_020fe578, 6, 12, data_ov040_02201e58, data_ov040_02201e64, &file);
    func_020834fc(data_020fe578, 6, 12, -1, -1);
    func_02082f9c(data_020fe578, 6, 13, data_ov040_02201e6c, data_ov040_02201e78, &file);
    func_020834fc(data_020fe578, 6, 13, -1, -1);
    func_02082f9c(data_020fe578, 6, 14, data_ov040_02201e80, data_ov040_02201e8c, &file);
    func_020834fc(data_020fe578, 6, 14, -1, -1);
    func_02082f9c(data_020fe578, 6, 15, data_ov040_02201e94, data_ov040_02201ea0, &file);
    func_020834fc(data_020fe578, 6, 15, -1, -1);
    func_0208b4e0(self->anim, data_ov040_02201ea8, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02026bdc(self->unk_000C, 0x3C);
    func_02064da0(self);
    seed = (u32) func_020c2e14();
    for (row = 0; row < 15; row++) {
        f32 shift = 0.002f * (f32) Random(&seed, 100);
        s16 col;
        s16 k;

        for (col = 0; col < 6; col++) {
            k = (col + row * 6) * 3;

            if (row & 1) {
                self->pos[k] = 2.0f * (f32) col - shift;
            } else {
                self->pos[k] = -1.0f + 2.0f * (f32) col + shift;
            }
            self->pos[k + 1]   = -0.5f + (f32) row;
            self->pos[k + 2]   = 0.5f;
            self->scale[k]     = 2.0f;
            self->scale[k + 1] = 1.0f;
            self->scale[k + 2] = 1.0f;
            self->rot[k]       = 0.0f;
            self->rot[k + 1]   = 0.0f;
            self->rot[k + 2]   = 0.0f;
        }
    }
    {
        s16 n;
        for (n = 0; n < 4; n++) {
            self->pos[data_ov040_022018dc[n] * 3 + 1] = -1.1f;
            self->pos[data_ov040_022018dc[n] * 3 + 2] = 1.1f;
        }
    }
    if (self->unk_02AC == 0) {
        u8 *flags = data_02111644;
        s16 r;

        for (r = 0; r < 9; r++) {
            u8 bits = flags[r];
            s16 c;

            for (c = 0; c < 8; c++) {
                if ((bits >> c) & 1) {
                    self->pos[(c + r * 8) * 3 + 1] = -1.1f;
                    self->pos[(c + r * 8) * 3 + 2] = 1.1f;
                }
            }
        }
    }
    self->unk_13DC = 0;
    func_020d0244(1);
    self->unk_0442 = 0x1F;
    self->unk_13E0 = 10;
    for (i = 0; i < 90; i++) {
        self->speed[i] = 0.0f;
        self->spin[i]  = 0.004f * (f32) Random(&seed, 10) - 0.02f;
    }
    for (k = 0; k < 90; k++) {
        u16 first = Random(&seed, 6);
        s32 j;

        for (j = 0; j < 6; j++) {
            self->order[k][j] = (first + j) % 6;
        }
    }
    self->unk_13DE = 0;
    return 1;
}
