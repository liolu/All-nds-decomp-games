#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_00[0x10];
    u16 palette[0x10];
} Image;

typedef struct {
    u8 unk_000[0x30B];
    u8 step;
    u8 unk_30C[4];
    u32 timer;
    u8 unk_314[0x7F4 - 0x314];
    Image *images[4];
    u16 *palettes[4];
    Sprite sprites[4];
    u8 choice;
    u8 unk_9B5[0x9CC - 0x9B5];
    s32 cancelled;
} Obj;

Image *func_0206e378();
u16 *func_02004f84();
void func_020804f4();
void func_020c5bec();
void func_02080680();
s32 func_020098f0();
void func_02069b3c();
s32 func_020095e8();
void func_02009fc0();
void func_02080740();
void func_02004fc4();
void func_020805dc();
extern char *data_020faf50[];
extern char *data_020faf60[];
extern s32 data_02100d3a;
extern s32 data_021f8168;
extern s32 data_021f8178;
extern s32 data_02101140;
extern s32 data_02101140;

s32 func_02077984(Obj *self, s32 alternate) {
    int i;

    switch (self->step) {
        case 0:
            for (i = 0; i < 4; i++) {
                if (alternate != 0) {
                    self->images[i] = func_0206e378(self, data_020faf50[i]);
                } else {
                    self->images[i] = func_0206e378(self, data_020faf60[i]);
                    if (self->images[i] == 0) {
                        self->images[i] = func_0206e378(self, data_020faf50[i]);
                    }
                }
                self->palettes[i] = func_02004f84(0x20);
                func_020804f4(&self->sprites[i], 1, self->images[i], data_020faf50[i], self->palettes[i]);
                func_020c5bec(self->images[i]->palette, self->palettes[i], 0x20);
            }
            func_02080680(&self->sprites[0], 1, 0xC0004000, 0x20, 0xD8, 0, 0, 0);
            func_02080680(&self->sprites[2], 1, 0xC0004000, 0x60, 0xD8, 0, 0, 0);
            self->choice = 0;
            self->step++;
            break;
        case 1:
            if (func_020098f0(&data_02100d3a, &data_021f8168) != 0) {
                func_02069b3c(self->images[0]->palette, self->palettes[0], 0x10);
                self->step      = 2;
                self->cancelled = 0;
            }
            if (func_020098f0(&data_02100d3a, &data_021f8178) != 0) {
                func_02069b3c(self->images[2]->palette, self->palettes[2], 0x10);
                self->step      = 3;
                self->cancelled = 1;
            }
            break;
        case 2:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 1;
            func_02009fc0(&data_02101140, 0);
            break;
        case 3:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 2;
            func_02009fc0(&data_02101140, 2);
            break;
        case 4:
            self->step = 5;
            break;
        case 5:
            if (alternate == 0 && self->choice == 2) {
                self->timer += 10;
            } else {
                self->timer += 5;
            }
            if (self->timer >= 30) {
                self->timer = 0;
                for (i = 0; i < 4; i++) {
                    func_02080740(&self->sprites[i], 0);
                    func_02004fc4(self->images[i]);
                    self->images[i] = 0;
                    func_02004fc4(self->palettes[i]);
                    self->palettes[i] = 0;
                    func_020805dc(&self->sprites[i]);
                }
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
