/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 x; s32 y; } Point;

typedef struct {
    u8 pad0[0x1DC];
    s32 tile[16];      /* 0x1DC */
    u8 pad1[0x280 - 0x21C];
    s32 handle;        /* 0x280 */
    Point pos[16];     /* 0x284 */
    s32 dx;            /* 0x304 */
    s32 dy;            /* 0x308 */
    s32 moving;        /* 0x30C */
    s32 sound;         /* 0x310 */
    s32 cur;           /* 0x314 */
    s32 moved;         /* 0x318 */
} Puzzle;

void func_0202ee88();
s32 func_0202ec9c();
extern s32 data_020b0580;


void func_ov001_021cc59c(Puzzle *self, s32 dir, s32 frames) {
    static s32 s_frames;

    if (self->moving == 0) {
        switch (dir) {
        case -1:
        default:
            return;
        case 0:
            if (self->cur <= 11) {
                self->moved = self->tile[self->cur + 4];
                self->tile[self->cur] ^= self->tile[self->cur + 4];
                self->tile[self->cur + 4] ^= self->tile[self->cur];
                self->tile[self->cur] ^= self->tile[self->cur + 4];
                self->cur += 4;
                self->dx = 0;
                self->dy -= frames;
                self->moving = 1;
            }
            break;
        case 1:
            if (self->cur >= 4) {
                self->moved = self->tile[self->cur - 4];
                self->tile[self->cur] ^= self->tile[self->cur - 4];
                self->tile[self->cur - 4] ^= self->tile[self->cur];
                self->tile[self->cur] ^= self->tile[self->cur - 4];
                self->cur -= 4;
                self->dx = 0;
                self->dy += frames;
                self->moving = 1;
            }
            break;
        case 2:
            if (self->cur != 0 && self->cur != 4 && self->cur != 8 && self->cur != 12) {
                self->moved = self->tile[self->cur - 1];
                self->tile[self->cur] ^= self->tile[self->cur - 1];
                self->tile[self->cur - 1] ^= self->tile[self->cur];
                self->tile[self->cur] ^= self->tile[self->cur - 1];
                self->cur -= 1;
                self->dx += frames;
                self->dy = 0;
                self->moving = 1;
            }
            break;
        case 3:
            if (self->cur != 3 && self->cur != 7 && self->cur != 11 && self->cur != 15) {
                self->moved = self->tile[self->cur + 1];
                self->tile[self->cur] ^= self->tile[self->cur + 1];
                self->tile[self->cur + 1] ^= self->tile[self->cur];
                self->tile[self->cur] ^= self->tile[self->cur + 1];
                self->cur += 1;
                self->dx -= frames;
                self->dy = 0;
                self->moving = 1;
            }
            break;
        }
        if (self->moving != 0) {
            s_frames = 0x20000 / frames;
            func_0202ee88(&data_020b0580, self->handle);
            self->handle = func_0202ec9c(&data_020b0580, 0, 5, 0x18, 1);
            self->sound = 1;
        }
    } else {
        if (s_frames-- != 0) {
            self->pos[self->moved].x += self->dx;
            self->pos[self->moved].y += self->dy;
            self->pos[self->tile[self->cur]].x -= self->dx;
            self->pos[self->tile[self->cur]].y -= self->dy;
        } else {
            self->dx = 0;
            self->dy = 0;
            self->moving = 0;
        }
    }
}
