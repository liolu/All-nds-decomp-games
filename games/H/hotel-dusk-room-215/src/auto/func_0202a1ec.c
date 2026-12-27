#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef void Child;

typedef struct {
    s8 pad_00000[0x168];
    s8 camera[0x54];
    s8 world[4];
    s8 pad_001C0[0x58];
    s8 unk_00218[4];
    s8 pad_0021C[0x124];
    s32 result;
    s32 state;
    s8 pad_00348[0x8];
    s32 unk_00350;
    s32 unk_00354;
    s16 unk_00358;
    s16 unk_0035A;
    s8 pad_0035C[0x4];
    s32 room;
    s32 door;
    s8 pad_00368[0x8];
    s8 unk_00370[4];
    s8 pad_00374[0x1429C];
    s32 unk_14610;
    s8 pad_14614[0x2];
    s16 unk_14616;
    s8 pad_14618[0x24];
    Child *child;
    s8 pad_14640[0x4];
    s8 unk_14644[4];
    s8 pad_14648[0xEC0];
    Vec3 unk_15508;
    Vec3 unk_15514;
    s8 pad_15520[0xC];
    Vec3 unk_1552C;
    void *unk_15538;
    s8 pad_1553C[0x1C];
    s8 unk_15558;
    s8 pad_15559[0x7];
    s16 *unk_15560;
    s8 pad_15564[0x2];
    s16 unk_15566;
    s16 unk_15568;
    s16 itemCount;
    s16 items[36];
    s16 itemOwned[12];
    s16 unk_155CC;
    s8 pad_155CE[0xE];
    s16 unk_155DC;
    s8 pad_155DE[0xC6];
    u16 unk_156A4;
    s8 pad_156A6[0x8];
    s16 unk_156AE;
    s8 pad_156B0[0x4];
    s8 unk_156B4;
} Obj;

u16 *func_0208df88(void *, s32, s32);
u16 *func_0208e028(void *, s32, s32);
extern u8 data_02107740[];

void func_0202a1ec(Obj *self) {
    u16 *src;
    u16 *dst;
    f32 rate;
    s32 i;
    s32 j;
    u8 rgb[3];

    src = func_0208e028(data_02107740, self->unk_155DC, 1);
    if (src == 0) {
        return;
    }
    dst = func_0208df88(data_02107740, self->unk_155DC, 1);
    if (dst == 0) {
        return;
    }
    rate = 0.8f * (self->unk_156A4 - 127.0f) / 128.0f;
    if (rate < 0.0f) {
        rate = 0.0f;
    }
    for (i = 0; i < 16; i++) {
        u16 color = *src;

        rgb[0] = color & 0x1F;
        rgb[1] = (color >> 5) & 0x1F;
        rgb[2] = (color >> 10) & 0x1F;
        for (j = 0; j < 3; j++) {
            u8 c      = rgb[j];
            u16 value = c + (0x1F - c) * rate;

            if (value > 0x1F) {
                value = 0x1F;
            }
            rgb[j] = value;
        }
        *dst = rgb[0] | (rgb[1] << 5) | (rgb[2] << 10);
        dst++;
        src++;
    }
}
