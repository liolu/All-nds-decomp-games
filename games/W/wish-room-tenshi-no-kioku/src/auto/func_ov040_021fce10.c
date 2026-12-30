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
void func_0200792c(void *);
void func_02007a44(void *, s32);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026cbc(void *, s32);
void func_020650e0(Obj *);
void func_02065254(Obj *);
void func_020815ac(void *, s32, s32);
s32 func_020833ec(void *, s32, s16, const char *, const char *, File *);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_02085dac(void *);
void func_020893b4(void *, s32, s32, s32);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_0208943c(void *, s32, f32, f32, f32);
void func_02089688(void *, Vec3 *);
void func_020896a4(void *, Vec3 *);
void func_020896c0(void *, Vec3 *);
void func_020896dc(void *, Vec3 *);
void func_0208b5ac(void *, const char *, s32, File *);
s64 func_020c3100(void);
void func_020d0530(s32);
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_021116c4[];
extern s16 data_ov040_0220195c[];
extern const char *data_ov040_02201ca8[];
extern const char data_ov040_02201bec[];
extern const char data_ov040_02201e10[];
extern const char data_ov040_02201e28[];
extern const char data_ov040_02201e40[];
extern const char data_ov040_02201e5c[];
extern const char data_ov040_02201e78[];
extern const char data_ov040_02201e84[];
extern const char data_ov040_02201e8c[];
extern const char data_ov040_02201e98[];
extern const char data_ov040_02201e9c[];
extern const char data_ov040_02201ea8[];
extern const char data_ov040_02201eb0[];
extern const char data_ov040_02201ebc[];
extern const char data_ov040_02201ec4[];
extern const char data_ov040_02201ed0[];
extern const char data_ov040_02201ed8[];
extern const char data_ov040_02201ee4[];
extern const char data_ov040_02201eec[];
extern const char data_ov040_02201ef8[];
extern const char data_ov040_02201f00[];
extern const char data_ov040_02201f0c[];
extern const char data_ov040_02201f14[];
extern const char data_ov040_02201f20[];
extern const char data_ov040_02201f28[];

static inline u16 Random(u32 *seed, u32 range) {
    *seed = *seed * 0x5D588B65 + 0x269EC3;
    return (u16) (((*seed >> 16) * range) >> 16);
}

s32 func_ov040_021fce10(Obj *self) {
    File file;
    u32 seed;
    s32 i;
    s32 k;
    s32 first;
    s16 row;
    s16 col;

    func_0200792c(data_020fdf08);
    func_020815ac(data_0210bc88, 0, 0);
    func_02007a44(data_020fdf08, 0);
    func_020893b4(self->camera, 0, 0, 0);
    func_020893fc(self->camera, 0, 0, 0xFF, 0xBF);
    func_02089414(self->camera, 1);
    func_0208943c(self->camera, 0x14, 1.3350785f, 0.1f, 60.0f);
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
    func_020896a4(self->camera, &self->eye);
    func_020896c0(self->camera, &self->target);
    func_02089688(self->camera, &self->up);
    func_020896dc(self->camera, &self->light);
    func_020650e0(self);
    func_0202635c(self->unk_000C);
    func_02026410(self->unk_000C, 0x27, 5, 0);
    func_02085dac(data_020fea78);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov040_02201e10, data_ov040_02201e28);
    for (i = 0; i < 6; i++) {
        func_020833ec(data_020fea78, 6, (s16) i, data_ov040_02201ca8[i], NULL, &file);
        func_0208394c(data_020fea78, 6, (s16) i, -1, -1);
    }
    func_020833ec(data_020fea78, 6, 7, data_ov040_02201bec, NULL, &file);
    func_0208394c(data_020fea78, 6, 7, -1, -1);
    func_01ff98f8(&file);
    func_01ff9880(&file, data_ov040_02201e40, data_ov040_02201e5c);
    func_020833ec(data_020fea78, 6, 6, data_ov040_02201e78, data_ov040_02201e84, &file);
    func_0208394c(data_020fea78, 6, 6, -1, -1);
    func_020833ec(data_020fea78, 6, 8, data_ov040_02201e8c, data_ov040_02201e98, &file);
    func_0208394c(data_020fea78, 6, 8, -1, -1);
    func_020833ec(data_020fea78, 6, 9, data_ov040_02201e9c, data_ov040_02201ea8, &file);
    func_0208394c(data_020fea78, 6, 9, -1, -1);
    func_020833ec(data_020fea78, 6, 10, data_ov040_02201eb0, data_ov040_02201ebc, &file);
    func_0208394c(data_020fea78, 6, 10, -1, -1);
    func_020833ec(data_020fea78, 6, 11, data_ov040_02201ec4, data_ov040_02201ed0, &file);
    func_0208394c(data_020fea78, 6, 11, -1, -1);
    func_020833ec(data_020fea78, 6, 12, data_ov040_02201ed8, data_ov040_02201ee4, &file);
    func_0208394c(data_020fea78, 6, 12, -1, -1);
    func_020833ec(data_020fea78, 6, 13, data_ov040_02201eec, data_ov040_02201ef8, &file);
    func_0208394c(data_020fea78, 6, 13, -1, -1);
    func_020833ec(data_020fea78, 6, 14, data_ov040_02201f00, data_ov040_02201f0c, &file);
    func_0208394c(data_020fea78, 6, 14, -1, -1);
    func_020833ec(data_020fea78, 6, 15, data_ov040_02201f14, data_ov040_02201f20, &file);
    func_0208394c(data_020fea78, 6, 15, -1, -1);
    func_0208b5ac(self->anim, data_ov040_02201f28, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02026cbc(self->unk_000C, 0x3C);
    func_02065254(self);
    seed = (u32) func_020c3100();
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
            self->pos[data_ov040_0220195c[n] * 3 + 1] = -1.1f;
            self->pos[data_ov040_0220195c[n] * 3 + 2] = 1.1f;
        }
    }
    if (self->unk_02AC == 0) {
        u8 *flags = data_021116c4;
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
    func_020d0530(1);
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
