/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; /* volatile: hardware registers */
typedef volatile u32 vu32; /* volatile: hardware registers */

typedef struct {
    u8 unk_00[0x1C];
    u16 hidden;
    u8 unk_1E[0x40 - 0x1E];
    s32 x;
    s32 y;
    u8 unk_48[0x5F - 0x48];
    u8 b0 : 2;
    u8 matrix : 1;
} Sprite;

typedef struct {
    u8 unk_000[0x1C];
    s32 unk_1C;
    u8 unk_20[4];
    u16 step;
    u8 unk_26[6];
    u8 unk_2C;
    u8 unk_2D;
    u16 unk_2E;
    u8 unk_30[4];
    s32 unk_34;
    u8 unk_38[8];
    u16 unk_40;
    u8 unk_42[0x148 - 0x42];
    s16 unk_148;
    s16 unk_14A;
    s16 scroll;
    s16 unk_14E;
    s16 unk_150;
    u8 unk_152[0x15C - 0x152];
    Sprite *arr15C[4];
    u8 unk_16C[0x17C - 0x16C];
    void *unk_17C;
    void *unk_180;
    Sprite *unk_184;
    Sprite *unk_188;
    u8 unk_18C[8];
    Sprite *arr194[2];
    u8 unk_19C[0xA59 - 0x19C];
    u8 unk_A59;
    u8 unk_A5A;
} Gauge;

typedef struct {
    u8 unk_00[0x14];
    void *screen;
    u8 unk_18[0x44 - 0x18];
    void *unk_44;
} Battle;

extern Battle *data_020bd660;
extern M2C_UNK data_ov002_020f10a8;
void func_ov002_020e3950(void *screen, int x, int y, int width, int height, u16 cell);
void func_ov002_020e7004(Gauge *self, void *arg1, int arg2);
void func_ov002_020e8780(void *arg0, int arg1);
void func_ov002_020e7758(Gauge *self, s32 arg1, s32 arg2, s32 arg3);
void func_ov002_020e02d0(void *arg0, s16 x, s16 y);

static inline void Sprite_SetPos(Sprite *self, s16 x, s16 y) {
    self->matrix = 0;
    self->x      = x << 12;
    self->y      = y << 12;
}

/* Opens the gauge window. Returns 1 once it is in place. */
s32 func_ov002_020e5cfc(Gauge *self) {
    s32 done = 0;
    int i;

    switch (self->step) {
        case 0:
            for (i = 0; i < 4; i++) {
                if (self->arr15C[i] != NULL) {
                    self->arr15C[i]->hidden = 1;
                }
            }
            self->unk_2C = 0;
            self->step   = 1;
            break;
        case 1: {
            Battle *const *battle = &data_020bd660;
            *(vu32 *) 0x04000000  = (*(vu32 *) 0x04000000 & ~0x1F00) | 0x1100;
            *(vu16 *) 0x0400000E  = *(vu16 *) 0x0400000E & ~3;
            *(vu16 *) 0x0400000A  = (*(vu16 *) 0x0400000A & ~3) | 1;
            *(vu16 *) 0x0400000C  = (*(vu16 *) 0x0400000C & ~3) | 2;
            func_ov002_020e3950((*battle)->screen, 0, 0x13, 0x1E, 2, 0);
            func_ov002_020e7004(self, &data_ov002_020f10a8, 2);
            func_ov002_020e8780((*battle)->unk_44, 0);
            self->unk_2C = 10;
            self->step   = 2;
            break;
        }
        case 2:
            self->scroll  = -0x40;
            self->unk_14E = -6;
            self->unk_150 = 4;
            self->unk_34  = 0;
            self->unk_2E  = 0x6F;
            self->unk_40  = 0;
            func_ov002_020e7758(self, 1, 1, 1);
            if (self->unk_17C != NULL) {
                func_ov002_020e02d0(self->unk_17C, 0x44, 0xB5 - self->scroll);
            }
            if (self->unk_180 != NULL) {
                func_ov002_020e02d0(self->unk_180, self->unk_148, self->unk_14A - self->scroll);
            }
            if (self->unk_184 != NULL) {
                Sprite_SetPos(self->unk_184, 0x30, 0x94 - self->scroll);
            }
            if (self->unk_188 != NULL) {
                Sprite_SetPos(self->unk_188, 0x30, 0x94 - self->scroll);
            }
            if (self->unk_A59 != 0) {
                for (i = 0; i < 2; i++) {
                    Sprite *s = self->arr194[i];
                    s16 x     = self->unk_A5A + 0x30;
                    s16 y     = 0x94 - self->scroll;
                    Sprite_SetPos(s, x, y);
                }
            }
            self->unk_1C = 9;
            done         = 1;
            break;
    }
    return done;
}
