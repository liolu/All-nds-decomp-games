#include "m2c.h"

typedef struct {
    s32 m[4];
} Mtx22;

void func_020bddc0(Mtx22 *mtx);
void func_020bdde4(Mtx22 *mtx, s32 sinValue, s32 cosValue);
void func_020c0bf4(volatile u32 *reg, Mtx22 *mtx, s32 centerX, s32 centerY, s32 x, s32 y);
s32 func_02098d00(s32 *arg0);
extern s32 data_02107b98[];

static inline void SetOffset(volatile u32 *reg, s32 x, s32 y) {
    *reg = (x & 0x1FF) | ((y << 16) & 0x1FF0000);
}

void func_02091578(s32 arg0, s32 screen, s32 layer, s16 x, s16 y) {
    Mtx22 mtx;

    func_020bddc0(&mtx);
    if (func_02098d00(data_02107b98) != 0) {
        func_020bdde4(&mtx, 0, -0x1000);
        y *= -1;
        x *= -1;
        y += 1;
        x -= 1;
    }
    if (screen == 0) {
        switch (layer) {
            case 0:
                SetOffset((volatile u32 *) 0x04000010, y, -x);
                break;
            case 1:
                SetOffset((volatile u32 *) 0x04000014, y, -x);
                break;
            case 2:
                func_020c0bf4((volatile u32 *) 0x04000020, &mtx, 0x80, 0x60, y, -x);
                break;
            case 3:
                func_020c0bf4((volatile u32 *) 0x04000030, &mtx, 0x80, 0x60, y, -x);
                break;
        }
    } else if (screen == 1) {
        switch (layer) {
            case 0:
                SetOffset((volatile u32 *) 0x04001010, y, -x);
                break;
            case 1:
                SetOffset((volatile u32 *) 0x04001014, y, -x);
                break;
            case 2:
                func_020c0bf4((volatile u32 *) 0x04001020, &mtx, 0x80, 0x60, y, -x);
                break;
            case 3:
                func_020c0bf4((volatile u32 *) 0x04001030, &mtx, 0x80, 0x60, y, -x);
                break;
        }
    }
}
