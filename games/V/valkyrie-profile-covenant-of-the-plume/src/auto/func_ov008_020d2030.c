/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Rect {
    s16 x0, y0, x1, y1;
} Rect;

typedef struct Area {
    u16 id;
    Rect rect;
} Area;

typedef struct Panel {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ u8 count;
    /* 0x21 */ u8 unk_21;
    /* 0x22 */ Area areas[40];
} Panel;

void func_ov008_020d2030(Panel *self, u32 id) {
    u8 i;
    u8 j;

    for (i = 0; i < 40; i++) {
        if (self->areas[i].id == id) {
            self->areas[i].id      = 0;
            self->areas[i].rect.x0 = self->areas[i].rect.y0 = self->areas[i].rect.x1 = self->areas[i].rect.y1 = 0;
            self->count--;
            for (j = i; j < 39; j++) {
                self->areas[j].id   = self->areas[j + 1].id;
                self->areas[j].rect = self->areas[j + 1].rect;
            }
        }
    }
}
