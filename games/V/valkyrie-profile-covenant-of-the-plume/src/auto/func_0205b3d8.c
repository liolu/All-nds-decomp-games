/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[3][4];
} Mtx34;

typedef struct {
    u8 unk_000[0x44];
    /* 0x044 */ Mtx34 world;
    /* 0x074 */ Mtx34 view;
    u8 unk_0A4[0x164];
    /* 0x208 */ Vec3 corners[6];
    /* 0x250 */ Vec3 planes[6];
    /* 0x298 */ s32 aspect;
    /* 0x29C */ s32 ratio;
    /* 0x2A0 */ s32 depth;
    /* 0x2A4 */ s32 cot;
    /* 0x2A8 */ s32 offsetX;
    /* 0x2AC */ s32 offsetY;
    /* 0x2B0 */ s32 angle;
    /* 0x2B4 */ s32 near;
    /* 0x2B8 */ s32 far;
    /* 0x2BC */ s32 width;
    /* 0x2C0 */ s32 height;
    /* 0x2C4 */ s32 distance;
    u8 unk_2C8[0x10];
    /* 0x2D8 */ u8 dirty : 1;
    u8 ortho : 1;
    u8 fogDirty : 1;
    u8 fog : 1;
    u8 frustumValid : 1;
    u8 unk_2D8_5 : 1;
} Camera;

s32 func_02000e44(s32 numer, s32 denom);
void func_ov000_01ff83c0(Vec3 *v, Mtx34 *m);
void func_ov000_01ff851c(Vec3 *v, Mtx34 *m);
void func_02001168(Vec3 *src, Vec3 *dst);
void func_02001084(Vec3 *a, Vec3 *b, Vec3 *dst);

static inline void Calc(Camera *self, s32 halfW, s32 halfH, s32 posX, s32 posY, s32 posZ) {
    Vec3 z;
    Vec3 y;
    Vec3 x;
    Vec3 d[9];
    Vec3 v[6];

    if (self->ortho) {
        s32 i;
        s32 top;
        s32 right;
        s32 bottom;
        s32 left;
        right  = self->distance >> 1;
        top    = (s32) (((s64) right * func_02000e44(halfH, halfW) + 0x800) >> 12);
        left   = -right;
        bottom = -top;
        if (self->offsetX != 0) {
            s32 t = func_02000e44((s32) (((s64) self->offsetX * right + 0x800) >> 12), halfW);
            left += t;
            right += t;
        }
        if (self->offsetY != 0) {
            s32 t = func_02000e44((s32) (((s64) self->offsetY * top + 0x800) >> 12), halfH);
            top += t;
            bottom += t;
        }
        v[0].x = left;
        v[0].y = bottom;
        v[0].z = self->depth;
        v[1].x = right;
        v[1].y = bottom;
        v[1].z = self->depth;
        v[2].x = right;
        v[2].y = top;
        v[2].z = self->depth;
        v[3].x = left;
        v[3].y = top;
        v[3].z = self->depth;
        v[4].x = v[0].x;
        v[4].y = v[0].y;
        v[4].z = v[0].z;
        v[4].z = self->near;
        v[5].x = 0;
        v[5].y = 0;
        v[5].z = self->far;
        for (i = 0; i < 6; i++) {
            self->corners[i].x = v[i].x;
            self->corners[i].y = v[i].y;
            self->corners[i].z = v[i].z;
            func_ov000_01ff83c0(&self->corners[i], &self->world);
        }
        x.x = 0x1000;
        x.y = 0;
        x.z = 0;
        y.x = 0;
        y.y = 0x1000;
        y.z = 0;
        z.x = 0;
        z.y = 0;
        z.z = 0x1000;
        func_ov000_01ff851c(&x, &self->world);
        func_ov000_01ff851c(&y, &self->world);
        func_ov000_01ff851c(&z, &self->world);
        self->planes[3].x = x.x;
        self->planes[3].y = x.y;
        self->planes[3].z = x.z;
        self->planes[0].x = y.x;
        self->planes[0].y = y.y;
        self->planes[0].z = y.z;
        self->planes[4].x = z.x;
        self->planes[4].y = z.y;
        self->planes[4].z = z.z;
        func_02001168(&self->planes[3], &self->planes[3]);
        func_02001168(&self->planes[0], &self->planes[0]);
        func_02001168(&self->planes[4], &self->planes[4]);
        {
            s32 nx            = -self->planes[3].x;
            s32 ny            = -self->planes[3].y;
            s32 nz            = -self->planes[3].z;
            self->planes[1].x = nx;
            self->planes[1].y = ny;
            self->planes[1].z = nz;
        }
        {
            s32 nx            = -self->planes[0].x;
            s32 ny            = -self->planes[0].y;
            s32 nz            = -self->planes[0].z;
            self->planes[2].x = nx;
            self->planes[2].y = ny;
            self->planes[2].z = nz;
        }
        {
            s32 nx            = -self->planes[4].x;
            s32 ny            = -self->planes[4].y;
            s32 nz            = -self->planes[4].z;
            self->planes[5].x = nx;
            self->planes[5].y = ny;
            self->planes[5].z = nz;
        }
    } else {
        s32 i;
        s32 top;
        s32 right;
        s32 bottom;
        s32 left;
        left   = self->offsetX - halfW;
        right  = halfW + self->offsetX;
        bottom = self->offsetY - halfH;
        top    = halfH + self->offsetY;
        v[0].x = left;
        v[0].y = bottom;
        v[0].z = self->depth;
        v[1].x = right;
        v[1].y = bottom;
        v[1].z = self->depth;
        v[2].x = right;
        v[2].y = top;
        v[2].z = self->depth;
        v[3].x = left;
        v[3].y = top;
        v[3].z = self->depth;
        v[4].x = v[0].x;
        v[4].y = v[0].y;
        v[4].z = v[0].z;
        v[4].z = self->near;
        v[5].x = 0;
        v[5].y = 0;
        v[5].z = self->far;
        for (i = 0; i < 6; i++) {
            func_ov000_01ff83c0(&v[i], &self->world);
            self->corners[i].x = v[i].x;
            self->corners[i].y = v[i].y;
            self->corners[i].z = v[i].z;
        }
        d[0].x = v[1].x - v[0].x;
        d[0].y = v[1].y - v[0].y;
        d[0].z = v[1].z - v[0].z;
        d[1].x = v[0].x - posX;
        d[1].y = v[0].y - posY;
        d[1].z = v[0].z - posZ;
        d[2].x = v[2].x - v[1].x;
        d[2].y = v[2].y - v[1].y;
        d[2].z = v[2].z - v[1].z;
        d[3].x = v[1].x - posX;
        d[3].y = v[1].y - posY;
        d[3].z = v[1].z - posZ;
        d[4].x = v[3].x - v[2].x;
        d[4].y = v[3].y - v[2].y;
        d[4].z = v[3].z - v[2].z;
        d[5].x = v[2].x - posX;
        d[5].y = v[2].y - posY;
        d[5].z = v[2].z - posZ;
        d[6].x = v[0].x - v[3].x;
        d[6].y = v[0].y - v[3].y;
        d[6].z = v[0].z - v[3].z;
        d[7].x = v[3].x - posX;
        d[7].y = v[3].y - posY;
        d[7].z = v[3].z - posZ;
        d[8].x = v[2].x - v[0].x;
        d[8].y = v[2].y - v[0].y;
        d[8].z = v[2].z - v[0].z;
        for (i = 0; i < 9; i++) {
            func_02001168(&d[i], &d[i]);
        }
        func_02001084(&d[1], &d[0], &self->planes[0]);
        func_02001084(&d[3], &d[2], &self->planes[1]);
        func_02001084(&d[5], &d[4], &self->planes[2]);
        func_02001084(&d[7], &d[6], &self->planes[3]);
        func_02001084(&d[0], &d[8], &self->planes[4]);
        {
            s32 nx            = -self->planes[4].x;
            s32 ny            = -self->planes[4].y;
            s32 nz            = -self->planes[4].z;
            self->planes[5].x = nx;
            self->planes[5].y = ny;
            self->planes[5].z = nz;
        }
        {
            s32 j;
            for (j = 0; j < 6; j++) {
                func_02001168(&self->planes[j], &self->planes[j]);
            }
        }
    }
    self->frustumValid = 1;
}

void func_0205b3d8(Camera *self) {
    s32 halfW = self->width >> 1;
    s32 halfH = self->height >> 1;
    Calc(self, halfW, halfH, self->world.m[0][3], self->world.m[1][3], self->world.m[2][3]);
}
