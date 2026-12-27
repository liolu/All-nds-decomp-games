/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[3][4];
} Mtx34;

typedef struct {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u8 mode;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ s16 alpha;
    /* 0x08 */ u16 diffuse;
    /* 0x0A */ u16 ambient;
    /* 0x0C */ u16 emission;
    /* 0x0E */ u16 specular;
    /* 0x10 */ void *shininess;
    /* 0x14 */ s32 unk_14[2];
    /* 0x1C */ s32 repeat;
    /* 0x20 */ s32 flip;
    /* 0x24 */ s32 sizeX;
    /* 0x28 */ s32 sizeY;
    /* 0x2C */ s32 offsetX;
    /* 0x30 */ s32 offsetY;
    /* 0x34 */ s32 angle;
    /* 0x38 */ s32 scaleX;
    /* 0x3C */ s32 scaleY;
    /* 0x40 */ s32 posX;
    /* 0x44 */ s32 posY;
    /* 0x48 */ s32 rotation;
    /* 0x4C */ u8 id;
    /* 0x50 */ void *texture;
} Material;

extern const s16 data_0208ee10[];
void func_02000fa8(s32 numer, s32 denom);
s64 func_02000ef0(void);
void func_02002d94(void *table);
void func_020648e8(void *texture, s32 repeat, s32 flip, Mtx34 *mtx);

static inline void Gx_Color(u16 color) {
    *(volatile u32 *) 0x04000480 = color;
}
static inline void Gx_DiffuseAmbient(u16 diffuse, u16 ambient) {
    *(volatile u32 *) 0x040004C0 = diffuse | (ambient << 16);
}
static inline void Gx_NoTexture(void) {
    *(volatile u32 *) 0x040004A8 = 0;
}
static inline void Gx_MatrixMode(u32 mode) {
    *(volatile u32 *) 0x04000440 = mode;
}
static inline void Gx_Identity(void) {
    *(volatile u32 *) 0x04000454 = 0;
}
static inline void DivAsync(s32 numer, s32 denom) {
    *(u64 *) 0x04000290 = (u64) numer << 32;
    *(u64 *) 0x04000298 = (u32) denom;
}
static inline s32 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}
static inline s32 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}
static inline s32 Mul64_s32(s64 a, s32 b) {
    s64 t = a * b + 0x80000000LL;
    return (s32) (t >> 32);
}
static inline s32 Mul64_s64(s64 a, s64 b) {
    s64 t = a * b + 0x80000000LL;
    return (s32) (t >> 32);
}
static inline s32 Mul64_s64d(s64 a, s64 b) {
    return (s32) ((a * b + 0x80000000LL) >> 32);
}
static inline s32 DotI(s32 a, s32 b, s32 c, s32 d) {
    return (s32) (((s64) a * b + (s64) c * d + 0x800) >> 12);
}
static inline s32 CrossI(s32 a, s32 b, s32 c, s32 d) {
    return (s32) (((s64) a * b - (s64) c * d + 0x800) >> 12);
}
static inline s32 MulAs(s64 a, s64 b) {
    a *= b;
    a += 0x80000000LL;
    return (s32) (a >> 32);
}
void func_0205f194(Material *self) {
    Mtx34 m;

    if (self->mode == 1) {
        Gx_Color(self->diffuse);
    } else {
        u16 specular = 0;
        int table    = 0;
        Gx_DiffuseAmbient(self->diffuse, self->ambient);
        if (self->mode == 3) {
            specular = self->specular;
            if (self->shininess != 0) {
                func_02002d94(self->shininess);
                table = 1;
            }
        }
        *(volatile u32 *) 0x040004C4 = specular | (self->emission << 16) | ((table ? 1 : 0) << 15);
    }
    if (self->texture != 0) {
        if (self->id == 0xFF) {
            func_020648e8(self->texture, self->repeat, self->flip, 0);
        } else {
            s32 sinA;
            s32 cosA;
            s32 sinB;
            s32 cosB;
            s64 invX;
            s64 invY;
            s64 a;
            s32 b;
            s64 c;
            s32 d;
            s32 x;
            s32 y;
            s64 sB;
            s64 cB;
            s64 sA;
            s64 cA;
            func_02000fa8(self->scaleX, self->sizeX);
            sinA      = SinIdx(self->angle);
            cosA      = CosIdx(self->angle);
            sinB      = SinIdx(self->rotation);
            cosB      = CosIdx(self->rotation);
            m.m[0][3] = 0x800 - ((cosA + sinA) >> 1) - self->offsetX;
            invX      = func_02000ef0();
            sB        = sinB;
            cB        = cosB;
            DivAsync(self->scaleY, self->sizeY);
            m.m[1][3] = ((cosA - sinA) >> 1) + 0x800 - self->offsetY;
            m.m[0][3] = self->posX + Mul64_s32(invX, m.m[0][3]);
            invY      = func_02000ef0();
            sA        = sinA;
            a         = MulAs(invY, sB);
            c         = Mul64_s64(invX, cB);
            m.m[0][0] = (s32) (((s64) cosA * c - sA * a + 0x800) >> 12);
            m.m[0][1] = (s32) ((sA * c + (s64) cosA * a + 0x800) >> 12);
            cA        = cosA;
            b         = Mul64_s64(invY, cB);
            d         = Mul64_s64(invX, sB);
            m.m[1][0] = -DotI(cA, d, sinA, b);
            m.m[1][1] = CrossI(cA, b, sinA, d);
            m.m[1][3] = self->posY + Mul64_s64d(invY, m.m[1][3]);
            m.m[0][2] = (sinB - cosB) >> 1;
            x         = m.m[0][3];
            y         = m.m[1][3];
            m.m[0][3] = 0;
            m.m[1][3] = 0;
            m.m[2][0] = 0;
            m.m[2][1] = 0;
            m.m[2][2] = 0;
            m.m[2][3] = 0;
            m.m[0][2] = (s32) ((cB * x - sB * y + 0x800) >> 12) + m.m[0][2] + 0x800;
            m.m[1][2] = ((sinB + cosB) >> 1) - (s32) ((sB * x + cB * y + 0x800) >> 12) + 0x800;
            func_020648e8(self->texture, self->repeat, self->flip, &m);
        }
    } else {
        Gx_NoTexture();
        Gx_MatrixMode(3);
        Gx_Identity();
        Gx_MatrixMode(2);
    }
}
