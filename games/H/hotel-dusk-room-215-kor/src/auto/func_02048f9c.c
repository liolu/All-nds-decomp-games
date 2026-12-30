#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 right;
    s32 bottom;
} Rect;
typedef struct {
    u8 unk_000[0x20C];
    s16 kind;
    u8 unk_20E[8];
    s16 count;
    s16 cursor;
    u8 unk_21A[0xAE];
    Rect rects[39];
    u8 unk_538[0xC];
    s32 barX;
    u8 unk_548[8];
    s32 barCount;
    s32 barWidth;
} Menu;

void func_02085a74();
extern s32 data_020fe9bc[];

void func_02048f9c(Menu *self) {
    int i;

    for (i = 0; i < self->count; i++) {
        if (self->rects[i].right > 0x38 && self->rects[i].x < 0xD8) {
            s16 left  = 0;
            s16 right = 0;

            if (self->kind != 2 && self->kind != 1) {
                if (self->rects[i].x < 0x37) {
                    left = 0x37 - self->rects[i].x;
                }
                if (self->rects[i].right > 0xD9) {
                    right = self->rects[i].right - 0xD9;
                }
            }
            if (self->kind != 1) {
                func_02085a74(data_020fe9bc, 0, 10, self->rects[i].y, left + self->rects[i].x,
                              self->rects[i].bottom - self->rects[i].y, 0x1F - left - right, 0, left,
                              self->rects[i].bottom - self->rects[i].y, 0x1F - left - right, 0x1008, 0x1E, 9, 0x7FFF, 0, -1);
            } else {
                s16 id = i == 0 ? 10 : 13;

                if (i == self->cursor) {
                    if (id == 10) {
                        id = 14;
                    }
                    if (id == 13) {
                        id = 15;
                    }
                }
                func_02085a74(data_020fe9bc, 0, id, self->rects[i].y, left + self->rects[i].x,
                              self->rects[i].bottom - self->rects[i].y, 0x1F - left - right, 0, 0, 0x70, 0x20, 0x1008, 0x1E, 9,
                              0x7FFF, 0, -1);
            }
        }
    }
    if (self->barCount > 0) {
        func_02085a74(data_020fe9bc, 0, 11, 0xA7, self->barX + 0x34, 0x20, 4, 0, 0, 0x20, 4, 0x1000, 0x1E, 9, 0x7FFF, 0, -1);
        func_02085a74(data_020fe9bc, 0, 11, 0xA7, self->barX + 0x38, 0x20, self->barWidth - 8, 0, 4, 0x20, 0x18, 0x1000, 0x1E,
                      9, 0x7FFF, 0, -1);
        func_02085a74(data_020fe9bc, 0, 11, 0xA7, self->barWidth + (self->barX + 0x30), 0x20, 4, 0, 0x1C, 0x20, 4, 0x1000,
                      0x1E, 9, 0x7FFF, 0, -1);
    }
}
