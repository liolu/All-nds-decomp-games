#include "m2c.h"

typedef struct {
    u8 unk_00[0x15C];
} Camera;
typedef struct {
    u8 unk_00[0x35];
    s8 swap;
} Display;
typedef struct {
    u8 unk_000[0x3EC];
    f32 left;
    f32 far;
    f32 right;
    f32 near;
    f32 fade;
} Obj;

void func_02051fcc(Camera *, void *);
void func_020895f4(Camera *);
void func_02088ef4(Camera *);
s32 func_02007904(void *);
void func_02042870(Obj *self, s32 x, s32 y, s32 width, s32 height, s32 u, s32 v, s32 texWidth, s32 texHeight, s32 depth,
                   s32 alpha, s32 id, s32 color);
extern s32 data_020ff87c[];
extern Display data_020fda08;

static inline void TexImage(u32 param) {
    *(volatile u32 *) 0x040004A8 = param;
}

static inline u16 DisableIrq(void) {
    u16 old                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    return old;
}

static inline void RestoreIrq(u16 old) {
    u16 dummy                    = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = old;
}

static inline void SwapBuffers(u32 mode) {
    *(volatile u32 *) 0x04000540 = mode;
}

void func_02042320(Obj *self) {
    Camera camera;
    u16 irq;

    func_02051fcc(&camera, data_020ff87c);
    func_020895f4(&camera);
    func_02088ef4(&camera);
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    if (func_02007904(&data_020fda08) == 1) {
        TexImage(0x5ED30000);
        func_02042870(self, 0, 0, 0xC0, 0x100, 0, 0, 1, 1, 0x100C, 1, 4, 0x7FFF);
        func_02042870(self, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1004, (s32) (19.0f - self->fade), 5, 0x7FFF);
        func_02042870(self, (s32) self->left, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x100B, (s32) (31.0f - self->fade), 9,
                      0x7FFF);
        func_02042870(self, (s32) self->right, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x100A, (s32) (30.0f - self->fade), 8,
                      0x7FFF);
        func_02042870(self, (s32) self->near, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1007, (s32) (29.0f - self->fade), 7,
                      0x7FFF);
        func_02042870(self, (s32) self->far, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1006, (s32) (28.0f - self->fade), 6, 0x7FFF);
    } else {
        TexImage(0x5ED34000);
        func_02042870(self, 0, 0, 0xC0, 0x100, 0, 0, 1, 1, 0x100C, 1, 4, 0x7FFF);
        func_02042870(self, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1004, (s32) (19.0f - self->fade), 5, 0x7FFF);
        func_02042870(self, (s32) self->left, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x100B, (s32) (31.0f - self->fade), 9,
                      0x7FFF);
        func_02042870(self, (s32) self->right, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x100A, (s32) (30.0f - self->fade), 8,
                      0x7FFF);
        func_02042870(self, (s32) self->near, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1007, (s32) (29.0f - self->fade), 7,
                      0x7FFF);
        func_02042870(self, (s32) self->far, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1006, (s32) (28.0f - self->fade), 6, 0x7FFF);
    }
    irq = DisableIrq();
    SwapBuffers(1);
    RestoreIrq(irq);
    data_020fda08.swap = 1;
}
