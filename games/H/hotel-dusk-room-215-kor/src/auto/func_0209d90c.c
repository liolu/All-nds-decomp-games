#include "m2c.h"

typedef struct {
    s32 state;
    u8 name[0x20];
    u8 text[0x20];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    void *owner;
    u8 visible;
    s32 x;
    s32 y;
    s32 z;
} Loader;

typedef struct {
    s32 m[4][4];
} Matrix;

void func_020849f0();
s32 func_0209d8a8();
s32 func_0209d8b0();
s32 func_0209d8c0();
void func_0209dd88();
void func_0209e3e0();
void func_0209f3f0();
void func_0209f478();
void func_020a01e4();
void func_020bd5b8();
void func_020bd5e4();
void func_020bfd98();
extern u8 data_020fe9bc[];

static inline void G3_Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void G3_TexCoord(u32 st) {
    *(volatile u32 *) 0x04000488 = st;
}

static inline void G3_Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_0209d90c(Loader *self) {
    s32 a = func_0209d8a8(self->owner);
    s32 b = func_0209d8b0(self->owner);
    s32 c = func_0209d8c0(self->owner);

    if (self->state == 0) {
        func_0209dd88(a);
    } else if (self->state == 1) {
        func_0209f3f0(c);
    } else if (self->state == 2) {
        func_0209f478(c);
    } else if (self->state == 3) {
        if (self->visible) {
            Matrix mtx;
            *(volatile u32 *) 0x040004C0 = 0x7FFFFFFF;
            *(volatile u32 *) 0x040004C4 = 0x7FFF;
            *(volatile u32 *) 0x040004A4 = 0x1F20C0;
            func_020bd5b8(&mtx);
            func_020bd5e4(&mtx, &mtx, self->x, self->y, self->z);
            *(volatile u32 *) 0x04000444 = 0;
            func_020bfd98(&mtx);
            func_020849f0(data_020fe9bc, 1, 0, 0, 0, -1);
            *(volatile u16 *) 0x04000060 &= 0xCFFB;
            *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
            *(volatile u32 *) 0x04000500 = 0;
            G3_Color(0x1F);
            G3_TexCoord(0);
            G3_Vtx(0, 0, 0);
            G3_Color(0x1F);
            G3_TexCoord(0);
            G3_Vtx(0, 0x1000, 0);
            G3_Color(0x1F);
            G3_TexCoord(0);
            G3_Vtx(0x1000, 0x1000, 0x1000);
            *(volatile u32 *) 0x04000504 = 0;
            *(volatile u32 *) 0x04000448 = 1;
        }
        func_0209e3e0(b, 0);
    } else if (self->state == 4) {
        func_0209e3e0(b, 1);
    } else if (self->state == 5) {
        func_0209e3e0(b, 2);
    } else if (self->state == 6) {
        func_0209e3e0(b, 3);
    }
    func_020a01e4(c);
}
