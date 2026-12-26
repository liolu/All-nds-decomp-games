/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 cell;
    u16 fill;
    u16 edge;
    s16 step;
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
    u8 timer;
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
extern Battle *data_020bd660;
extern const WipeStyle data_ov002_020f1ed2[];
void func_ov002_020e38ac(void *screen, int x, int y, int width, int height, u16 *tiles, int arg6, int arg7);

/* Moves the wipe one step on and draws it; returns 1 at the end. */
int func_ov002_020e74c4(Wipe *arg0) {
    int done;
    int x;
    int y;
    int n;
    int n3;
    int x3;
    Battle *const *battle;
    int y3;
    Wipe *self = arg0;
    done       = 0;

    switch (self->state) {
        case 0:
        case 1:
        case 4:
            break;
        case 2:
            for (x = 0; x < 0x20; x++) {
                if (self->offsets[x] >= 0 && self->offsets[x] <= 0xE0) {
                    n = self->offsets[x] / 8;
                    for (y = 0; y < n; y++) {
                        self->tiles[y][x] = data_ov002_020f1ed2[self->style].fill;
                    }
                    self->tiles[n][x] = data_ov002_020f1ed2[self->style].edge + self->offsets[x] % 8;
                }
                self->offsets[x] += data_ov002_020f1ed2[self->style].step;
                if (self->offsets[x] > 0xE0) {
                    self->offsets[x] = 0xE0;
                }
            }
            func_ov002_020e38ac(data_020bcc00.battle->screen, 0, 0, 0x20, 0x18, self->tiles[0], 0, 0x20);
            self->timer++;
            if (self->timer >= 0x3C) {
                self->state = 5;
            }
            break;
        case 3:
            battle = &data_020bd660;
            for (y3 = 0; y3 < 12; y3++) {
                if (self->offsets[y3] >= 0 && self->offsets[y3] <= 0xE0) {
                    n3 = self->offsets[y3] / 2 % 8;
                    for (x3 = 0; x3 < 0x20; x3++) {
                        self->tiles[11 - y3][x3] = n3 + data_ov002_020f1ed2[self->style].edge + 0x800;
                        self->tiles[12 + y3][x3] = n3 + data_ov002_020f1ed2[self->style].edge;
                    }
                }
                self->offsets[y3]++;
                if (self->offsets[y3] > 0xF) {
                    self->offsets[y3] = 0xF;
                }
                func_ov002_020e38ac((*battle)->screen, 0, 0, 0x20, 0x18, self->tiles[0], 0, 0x20);
            }
            self->timer++;
            if (self->timer >= 0x3C) {
                self->state = 5;
            }
            break;
        case 5:
            self->state = 0;
            done        = 1;
            break;
    }
    return done;
}
