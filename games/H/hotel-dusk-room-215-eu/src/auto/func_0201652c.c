#include "m2c.h"

typedef struct {
    const char *path[4];
} Paths;

typedef struct {
    s8 unk_000[0x2B4];
    s16 timer;
    s16 unk_2B6;
    s32 scroll;
    s8 unk_2BC[0x2A];
    s8 alpha[4];
    s8 index;
    s8 unk_2EB[0x35];
    s16 step;
    s8 unk_322[0x162];
    u8 archive[0x110];
} Scene;

void func_02005fdc(void *, s32);
s32 func_02014c48(Scene *, s32, s32, const char *);
void func_02050b04(void *, s32, s32, s32);
s32 func_02051120(void *, s16);
s32 func_020847b0(void *, s32, s16, const char *, const char *, void *);
s32 func_02084c34(void *, s32, s16);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_020c5b58(void *, s32, s32);
extern const Paths data_020e1ed8;
extern const char data_020edc94[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];

s32 func_0201652c(Scene *self) {
    Paths paths = data_020e1ed8;
    s32 i;

    self->scroll -= 2;
    self->unk_2B6++;
    switch (self->step) {
        case 0:
            func_02005fdc(data_02100e74, 0);
            self->index = 1;
            self->timer = 0;
            func_020c5b58(self->alpha, 0, 4);
            self->alpha[0] = 0x1F;
            self->unk_2B6  = 0;
            func_020847b0(data_02101a58, 7, 0, data_020edc94, 0, self->archive);
            func_02084d10(data_02101a58, 7, 0, -1, -1);
            func_020847b0(data_02101a58, 6, 0, paths.path[0], 0, self->archive);
            func_02084d10(data_02101a58, 6, 0, -1, -1);
            func_020847b0(data_02101a58, 6, 1, paths.path[1], 0, self->archive);
            func_02084d10(data_02101a58, 6, 1, -1, -1);
            func_02050b04(data_02102d5c, 0, 0, 0x40);
            func_02050b04(data_02102d5c, 1, 0, 0x40);
            self->step++;
            break;
        case 1:
            if (self->alpha[self->index] < 0x1F && (self->timer & 1) != 0) {
                self->alpha[self->index]++;
            }
            self->timer++;
            if (self->timer >= 0x46) {
                self->timer = 0;
                func_02085468(data_02101a58, 6, self->index - 1, 1, 1);
                func_02084c34(data_02101a58, 6, self->index - 1);
                self->alpha[self->index - 1] = 0;
                self->index++;
                if (self->index < 4) {
                    self->step++;
                } else {
                    self->timer = 0xF0;
                    self->step += 2;
                }
            }
            break;
        case 2:
            if (func_02014c48(self, 6, self->index, paths.path[self->index]) != 0) {
                self->step--;
            }
            break;
        case 3:
            self->timer--;
            if (self->timer < 0) {
                func_02050b04(data_02102d5c, 0, -16, 0x40);
                func_02050b04(data_02102d5c, 1, -16, 0x40);
                self->step++;
            }
            break;
        case 4:
            if (func_02051120(data_02102d5c, 0) != 0) {
                func_02085468(data_02101a58, 7, 0, 1, 1);
                func_02084c34(data_02101a58, 7, 0);
                for (i = 0; i < 4; i = (s16) (i + 1)) {
                    func_02085468(data_02101a58, 6, i, 1, 1);
                    func_02084c34(data_02101a58, 6, i);
                }
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
