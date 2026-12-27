#include "m2c.h"

typedef struct Screen {
    u8 pad_0[0x26];
    s16 slot;
    u8 pad_28[0x306A];
    u16 brightness;
} Screen;

u16 *func_0208df88(void *self, s16 index, s32 slot);
u16 *func_0208e028(void *self, s16 index, s32 slot);
extern u8 data_02107740[];

void func_020612fc(Screen *self, s32 index) {
    u16 *src;
    u16 *dst;
    f32 rate;
    s32 i;
    s32 j;
    u8 color[3];

    src = func_0208e028(data_02107740, index, self->slot);
    if (src == NULL) {
        return;
    }
    dst = func_0208df88(data_02107740, index, self->slot);
    if (dst == NULL) {
        return;
    }
    rate = 0.8f * ((f32) self->brightness - 127.0f) / 128.0f;
    if (rate < 0.0f) {
        rate = 0.0f;
    }
    for (i = 0; i < 16; i++, src++, dst++) {
        u16 pixel = *src;

        color[0] = pixel & 0x1F;
        color[1] = (pixel >> 5) & 0x1F;
        color[2] = (pixel >> 10) & 0x1F;
        for (j = 0; j < 3; j++) {
            u8 old    = color[j];
            u16 value = (u16) (old + (0x1F - old) * rate);

            if (value > 0x1F) {
                value = 0x1F;
            }
            color[j] = value;
        }
        *dst = color[0] | (color[1] << 5) | (color[2] << 10);
    }
}
