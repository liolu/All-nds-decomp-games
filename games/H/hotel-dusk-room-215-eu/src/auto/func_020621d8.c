#include "m2c.h"

typedef struct {
    u8 pad_00[0x26];
    s16 bank;
} Self;

extern u8 data_0210ac48[];
u16 *func_0208f8cc(void *mgr, s16 index, s16 bank);
u16 *func_0208f96c(void *mgr, s16 index, s16 bank);

void func_020621d8(Self *self, s32 index) {
    f32 fade;
    u16 *src;
    s32 i;
    s32 j;
    u16 *dst;
    u8 rgb[3];

    src = func_0208f96c(data_0210ac48, index, self->bank);
    if (src == NULL) {
        return;
    }
    dst = func_0208f8cc(data_0210ac48, index, self->bank);
    if (dst == NULL) {
        return;
    }

    fade = 0.0f;
    for (i = 0; i < 16; i++) {
        u16 color = *src;

        rgb[0] = color & 0x1F;
        rgb[1] = (color >> 5) & 0x1F;
        rgb[2] = (color >> 10) & 0x1F;
        for (j = 0; j < 3; j++) {
            u8 c      = rgb[j];
            u16 value = (f32) c + (0x1F - c) * fade;

            if (value > 0x1F) {
                value = 0x1F;
            }
            rgb[j] = value;
        }
        *dst++ = rgb[0] | (rgb[1] << 5) | (rgb[2] << 10);
        src++;
    }
}
