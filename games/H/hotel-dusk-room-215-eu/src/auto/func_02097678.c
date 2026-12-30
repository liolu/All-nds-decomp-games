#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} Rect;

typedef struct {
    s32 unk_00[3];
    s16 enabled[2];
    s16 state;
    u8 unk_12[0xA];
    Rect rects[12];
    s16 alpha[40];
    s16 hidden[5];
} Obj;

void func_0208619c(const void *mgr, s32 screen, s32 layer, s32 x, s32 y, s32 w, s32 h, s32 depth, s16 alpha, s32 id, s32 mode,
                   s32 color, s32 arg12);
void func_02086568();
extern const s32 data_020e4d5c[];
extern s32 data_02101a58[];

void func_02097678(Obj *self, s32 screen) {
    s32 i;

    if (self->enabled[1 - screen] == 0) {
        return;
    }
    if (self->state == 6) {
        for (i = 0; i < 5; i++) {
            if (self->hidden[i] == 0) {
                func_02086568(data_02101a58, 0, 7, self->rects[i].x, self->rects[i].y, self->rects[i].w, self->rects[i].h, 0,
                              0, 0x80, 0x80, data_020e4d5c[i], (s16) (self->alpha[i] < 1 ? 1 : self->alpha[i]), i + 11, 0x7FFF,
                              0, -1);
            }
        }
    } else if (self->state == 7) {
        func_0208619c(data_02101a58, 1, 1, -0x1000, -0x1000, 0x1000, 0x1000, 0xB33, 0x1F, 1, 0, 0x7FFF, 0);
        func_0208619c(data_02101a58, 1, 1, -0x1000, -0x1000, 0x1000, 0x1000, 0xB33, 0x1F, 1, 0, 0x7FFF, 0);
    }
}
