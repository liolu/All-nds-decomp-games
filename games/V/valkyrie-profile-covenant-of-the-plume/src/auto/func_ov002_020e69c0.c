/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; /* volatile: hardware registers */
typedef volatile u32 vu32; /* volatile: hardware registers */

typedef struct {
    u8 planes;
    u8 unk_01[3];
} FadePlanes;

typedef struct {
    u8 unk_000[0x9E0];
    int alpha[2];
    u16 unk_9E8;
    u8 state;
    u8 kind;
    u16 delay;
    s16 step;
} Fade;

typedef struct {
    u8 unk_00[0x1C];
    void *screen;
} Battle;

typedef struct {
    u8 unk_000[0xA60];
    Battle *battle;
} Work;

extern Work data_020bcc00;
extern const FadePlanes data_ov002_020f1ec1[];
extern const FadePlanes data_ov002_020f1ec2[];
void func_ov002_020e3af0(void *screen, int arg1, int arg2, int alphaA, int alphaB);

static inline void SetPlanes(int planes) {
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1F00) | (planes << 8);
}

/* Runs one step of the fade of the background. */
void func_ov002_020e69c0(Fade *self) {
    switch (self->state) {
        case 0:
            break;
        case 5:
        case 8:
            if (self->delay == 0) {
                SetPlanes(data_ov002_020f1ec1[self->kind].planes | 8);
                if (self->state == 5) {
                    self->state = 6;
                } else {
                    self->state = 9;
                }
            } else {
                self->delay--;
            }
            break;
        case 6:
        case 9: {
            int from;
            int to;
            func_ov002_020e3af0(data_020bcc00.battle->screen, 8, 0x21, self->alpha[0], self->alpha[1]);
            if (self->state == 6) {
                from = 0;
                to   = 1;
            } else {
                from = 1;
                to   = 0;
            }
            self->alpha[from] -= self->step;
            if (self->alpha[from] < 0) {
                self->alpha[from] = 0;
            }
            self->alpha[to] += self->step;
            if (self->alpha[to] > 0x10) {
                self->alpha[to] = 0x10;
            }
            break;
        }
        case 2:
            if (self->delay != 0) {
                self->delay--;
                return;
            }
            SetPlanes(data_ov002_020f1ec1[self->kind].planes | 8);
            self->state = 3;
            break;
        case 3:
            func_ov002_020e3af0(data_020bcc00.battle->screen, 8, 0x21, self->alpha[0], self->alpha[1]);
            self->alpha[0] -= self->step;
            if (self->alpha[0] < 0) {
                self->alpha[0] = 0;
                SetPlanes(data_ov002_020f1ec2[self->kind].planes);
                self->state = 4;
            }
            self->alpha[1] += self->step;
            if (self->alpha[1] > 0x10) {
                self->alpha[1] = 0x10;
            }
            break;
        case 4:
        case 11:
            *(vu16 *) 0x04000050 = 0;
            self->state          = 0;
            break;
    }
}
