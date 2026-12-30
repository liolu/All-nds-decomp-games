#include "m2c.h"

typedef struct {
    u8 unk_000[0x1C4];
    s16 width;
} Obj;

typedef enum {
    PLANE_NONE = 0,
    PLANE_OBJ  = 0xF,
    PLANE_ALL  = 0x1F
} Plane;

s32 func_02098d00();
extern s32 data_02107b98;

static inline void SetVisibleWindow(s32 window) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | (window << 13);
}

static inline void SetWindow1Position(s32 x1, s32 y1, s32 x2, s32 y2) {
    *(volatile u16 *) 0x04000042 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000046 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}

static inline void SetWindow1Inside(s32 plane, s32 effect) {
    u32 value = (*(volatile u16 *) 0x04000048 & ~0x3F00) | (plane << 8);
    if (effect) {
        value |= 0x2000;
    }
    *(volatile u16 *) 0x04000048 = value;
}

static inline void SetWindowOutside(s32 plane, s32 effect) {
    u32 value = (*(volatile u16 *) 0x0400004A & ~0x3F) | plane;
    if (effect) {
        value |= 0x20;
    }
    *(volatile u16 *) 0x0400004A = value;
}

void func_0206aeb8(Obj *self) {
    if (func_02098d00(&data_02107b98) != 0) {
        s32 width = self->width;
        SetVisibleWindow(2);
        SetWindow1Position(0x80 - width, 0, width + 0x80, 0xC0);
        SetWindow1Inside(0x1F, 1);
        SetWindowOutside(0xF, 1);
    } else {
        s32 width = self->width;
        SetVisibleWindow(2);
        SetWindow1Position(0x80 - width, 0, width + 0x80, 0xC0);
        SetWindow1Inside(0x1F, 1);
        SetWindowOutside(0xF, 1);
    }
}
