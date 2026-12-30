#include "m2c.h"

void G2x_SetBlendBrightness_(void *reg, s32 plane, s32 brightness) {
    if (brightness < 0) {
        M2C_FIELD(reg, s16 *, 0) = (s16) (plane | 0xC0);
        M2C_FIELD(reg, s16 *, 4) = (s16) (-brightness);
    } else {
        M2C_FIELD(reg, s16 *, 0) = (s16) (plane | 0x80);
        M2C_FIELD(reg, s16 *, 4) = (s16) brightness;
    }
}

void G2x_SetBlendBrightnessExt_(void *reg, s32 plane, s32 brightness, s32 unused, s32 unused2, s32 brightness2) {
    M2C_FIELD(reg, s16 *, 2) = (s16) (unused | (unused2 << 8));
    if (brightness2 < 0) {
        M2C_FIELD(reg, s16 *, 0) = (s16) (plane | 0xC0 | (brightness << 8));
        M2C_FIELD(reg, s16 *, 4) = (s16) (0 - brightness2);
        return;
    }
    M2C_FIELD(reg, s16 *, 0) = (s16) (plane | 0x80 | (brightness << 8));
    M2C_FIELD(reg, s16 *, 4) = (s16) brightness2;
}

void G2x_ChangeBlendBrightness_(void *reg, s32 plane) {
    s32 effect;
    u16 control;

    control = M2C_FIELD(reg, u16 *, 0);
    effect  = control & 0xC0;
    if (plane < 0) {
        if (effect == 0x80) {
            M2C_FIELD(reg, u16 *, 0) = (u16) ((control & ~0xC0) | 0xC0);
        }
        M2C_FIELD(reg, s16 *, 4) = (s16) (0 - plane);
        return;
    }
    if (effect == 0xC0) {
        M2C_FIELD(reg, u16 *, 0) = (u16) ((control & ~0xC0) | 0x80);
    }
    M2C_FIELD(reg, s16 *, 4) = (s16) plane;
}
