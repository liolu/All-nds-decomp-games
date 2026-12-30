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

void func_02005f20(void *, s32);
s32 func_02014b68(Scene *, s32, s32, const char *);
void func_020507a0(void *, s32, s32, s32);
s32 func_02050dbc(void *, s16);
s32 func_02083cbc(void *, s32, s16, const char *, const char *, void *);
s32 func_02084140(void *, s32, s16);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_020c37e8(void *, s32, s32);
extern const Paths data_020e01b8;
extern const char data_020ec560[];
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];

s32 func_0201644c(Scene *self) {
    Paths paths = data_020e01b8;
    s32 i;

    self->scroll -= 2;
    self->unk_2B6++;
    switch (self->step) {
        case 0:
            func_02005f20(data_020fddd4, 0);
            self->index = 1;
            self->timer = 0;
            func_020c37e8(self->alpha, 0, 4);
            self->alpha[0] = 0x1F;
            self->unk_2B6  = 0;
            func_02083cbc(data_020fe9bc, 7, 0, data_020ec560, 0, self->archive);
            func_0208421c(data_020fe9bc, 7, 0, -1, -1);
            func_02083cbc(data_020fe9bc, 6, 0, paths.path[0], 0, self->archive);
            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
            func_02083cbc(data_020fe9bc, 6, 1, paths.path[1], 0, self->archive);
            func_0208421c(data_020fe9bc, 6, 1, -1, -1);
            func_020507a0(data_020ffcc0, 0, 0, 0x40);
            func_020507a0(data_020ffcc0, 1, 0, 0x40);
            self->step++;
            break;
        case 1:
            if (self->alpha[self->index] < 0x1F && (self->timer & 1) != 0) {
                self->alpha[self->index]++;
            }
            self->timer++;
            if (self->timer >= 0x46) {
                self->timer = 0;
                func_02084974(data_020fe9bc, 6, self->index - 1, 1, 1);
                func_02084140(data_020fe9bc, 6, self->index - 1);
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
            if (func_02014b68(self, 6, self->index, paths.path[self->index]) != 0) {
                self->step--;
            }
            break;
        case 3:
            self->timer--;
            if (self->timer < 0) {
                func_020507a0(data_020ffcc0, 0, -16, 0x40);
                func_020507a0(data_020ffcc0, 1, -16, 0x40);
                self->step++;
            }
            break;
        case 4:
            if (func_02050dbc(data_020ffcc0, 0) != 0) {
                func_02084974(data_020fe9bc, 7, 0, 1, 1);
                func_02084140(data_020fe9bc, 7, 0);
                for (i = 0; i < 4; i = (s16) (i + 1)) {
                    func_02084974(data_020fe9bc, 6, i, 1, 1);
                    func_02084140(data_020fe9bc, 6, i);
                }
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
