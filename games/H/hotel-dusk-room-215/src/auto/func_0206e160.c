#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 width;
    u16 height;
    u8 *data;
} Tiles;

Tiles *func_0207eb80();
void func_020c3938();
void func_020c2658();
extern s32 data_020fd898;

void func_0206e160(void *self, s32 from, s32 to, s16 y1, s16 x1, s16 bottom1, s16 right1, s16 y2, s16 x2, s16 bottom2,
                   s16 right2) {
    Tiles *src = func_0207eb80(&data_020fd898, 0, from);
    Tiles *dst = func_0207eb80(&data_020fd898, 0, to);
    s16 height2;
    s32 width2;
    s32 height1;
    u8 *q;
    s16 width;
    s16 width1;
    s16 height;
    u8 *p;
    s16 i;

    height1 = (s16) (src->height >> 3);
    width1  = (s16) (src->width >> 3);
    height2 = (s16) (dst->height >> 3);
    width2  = (s16) (dst->width >> 3);
    if (src == 0 || dst == 0) {
        return;
    }
    if (y1 < 0 || y1 > height1 - 1) {
        return;
    }
    if (x1 < 0 || x1 > width1 - 1) {
        return;
    }
    if (bottom1 < 0 || bottom1 > height1) {
        return;
    }
    if (right1 < 0 || right1 > width1) {
        return;
    }
    if (y2 < 0 || y2 > height2 - 1) {
        return;
    }
    if (x2 < 0 || x2 > width2 - 1) {
        return;
    }
    if (bottom2 < 0 || bottom2 > height2) {
        return;
    }
    if (right2 < 0 || right2 > width2) {
        return;
    }
    width  = right1 - x1;
    height = bottom1 - y1;
    if (width <= 0 || height <= 0) {
        return;
    }
    p = src->data + (x1 + y1 * 32) * 64;
    q = dst->data + (x2 + y2 * 32) * 64;
    for (i = 0; i < height; i++) {
        func_020c3938(p, q, width * 64);
        func_020c2658(q, width * 64);
        p += 0x800;
        q += 0x800;
    }
}
