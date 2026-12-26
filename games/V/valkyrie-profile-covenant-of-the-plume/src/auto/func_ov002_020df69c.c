/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 start;
    u8 end;
} Span;

typedef struct {
    u8 unk_000[0x32];
    u16 tiles[4][0x20];
    s32 width;
} Banner;

typedef struct {
    u8 unk_00[0x18];
    void *screen;
} Battle;

extern Battle *data_020bd660;
extern const u16 data_ov002_020f1c90[][4];
void func_ov002_020e38ac(void *screen, int x, int y, int width, int height, u16 *tiles, int arg6, int arg7);

/* Draws (or clears) the frame of the message banner, centred on the screen. */
void func_ov002_020df69c(Banner *self, int clear) {
    if (clear == 1) {
        int x;
        int y;
        for (y = 0; y < 4; y++) {
            for (x = 0; x < 0x20; x++) {
                self->tiles[y][x] = 0;
            }
        }
    } else {
        s16 left;
        u8 i;
        s16 pos;
        s16 n;
        Span spans[5];
        s16 x0;
        s16 half;
        if (self->width < 0x10) {
            self->width = 0x10;
        }
        half = (s16) (self->width / 2);
        n    = half / 8 * 2;
        if (half % 8 != 0) {
            n += 2;
        }
        pos = 0x100 - (n + 4) * 8;
        pos = pos / 2;
        pos = pos / 8;
        for (i = 0; i < 5; i++) {
            int w          = i == 2 ? n : 1;
            u8 z           = pos;
            spans[i].start = z;
            spans[i].end   = pos + w;
            pos += w;
        }
        for (i = 0; i < 5; i++) {
            u8 x;
            u8 y;
            u8 end;
            x   = spans[i].start;
            end = spans[i].end;
            for (; x < end; x++) {
                for (y = 0; y < 4; y++) {
                    self->tiles[y][x] = data_ov002_020f1c90[i][y];
                }
            }
        }
    }
    {
        Battle *const *battle = &data_020bd660;
        func_ov002_020e38ac((*battle)->screen, 0, 0x1F, 0x20, 1, self->tiles[0], 1, 0x20);
        func_ov002_020e38ac((*battle)->screen, 0, 0, 0x20, 3, self->tiles[1], 0, 0x20);
    }
}
