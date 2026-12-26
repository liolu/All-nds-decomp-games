/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 cell;
    u8 unk_02[6];
} WipeStyle;

typedef struct {
    u8 unk_000[0x19C];
    u16 tiles[0x20][0x20];
    u8 unk_99C[4];
    s16 offsets[0x20];
    u8 unk_9E0[8];
    u16 unk_9E8;
    u8 unk_9EA[6];
    u8 state;
    u8 style;
    u8 unk_9F2;
} Wipe;

typedef struct {
    u8 unk_00[0x1C];
    void *screen;
} Battle;

typedef struct {
    u8 unk_000[0xA60];
    Battle *battle;
} Work;

extern Work data_020bcc00;
extern const WipeStyle data_ov002_020f1ed2[];
void func_ov002_020e3950(void *screen, int x, int y, int width, int height, u16 cell);

/* Starts a wipe: the lines of the background begin outside the screen. */
void func_ov002_020e735c(Wipe *self, u8 style) {
    int y;
    int x;

    self->state   = 1;
    self->style   = style;
    self->unk_9F2 = 0;
    if (style < 2) {
        for (y = 0; y < 0x20; y++) {
            for (x = 0; x < 0x20; x++) {
                self->tiles[y][x] = data_ov002_020f1ed2[self->style].cell;
            }
            self->offsets[y] = y * -8 - 4;
        }
        func_ov002_020e3950(data_020bcc00.battle->screen, 0, 0, 0x20, 0x20, data_ov002_020f1ed2[self->style].cell);
        self->state = 2;
    } else {
        for (y = 0; y < 0x20; y++) {
            for (x = 0; x < 0x20; x++) {
                self->tiles[y][x] = data_ov002_020f1ed2[self->style].cell;
            }
            self->offsets[y] = -4 - y * 2;
        }
        func_ov002_020e3950(data_020bcc00.battle->screen, 0, 0, 0x20, 0x20, data_ov002_020f1ed2[self->style].cell);
        self->state = 3;
    }
    self->unk_9E8 = 1;
}
