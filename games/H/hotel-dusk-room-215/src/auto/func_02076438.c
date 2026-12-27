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

Image *func_0206d160();
u16 *func_02004ef0();
void func_0207ece0();
void func_020c3a44();
void func_0207ee6c();
s32 func_0200985c();
void func_02068c04();
s32 func_02009554();
void func_02009f2c();
void func_0207ef2c();
void func_02004f30();
void func_0207edc8();
extern char *data_020f8654[];
extern char *data_020f8644[];
extern s32 data_020fd85a;
extern s32 data_021f4c4c;
extern s32 data_020fd840;
extern s32 data_021f4c5c;
extern s32 data_020fdc60;

s32 func_02076438(Obj *self, s32 alternate) {
    int i;

    switch (self->step) {
        case 0:
            for (i = 0; i < 4; i++) {
                if (alternate != 0) {
                    self->images[i] = func_0206d160(self, data_020f8654[i]);
                } else {
                    self->images[i] = func_0206d160(self, data_020f8644[i]);
                    if (self->images[i] == 0) {
                        self->images[i] = func_0206d160(self, data_020f8654[i]);
                    }
                }
                self->palettes[i] = func_02004ef0(0x20);
                func_0207ece0(&self->sprites[i], 1, self->images[i], data_020f8654[i], self->palettes[i]);
                func_020c3a44(self->images[i]->palette, self->palettes[i], 0x20);
            }
            func_0207ee6c(&self->sprites[0], 1, 0xC0004000, 0x20, 0xD8, 0, 0, 0);
            func_0207ee6c(&self->sprites[2], 1, 0xC0004000, 0x60, 0xD8, 0, 0, 0);
            self->choice = 0;
            self->step++;
            break;
        case 1:
            if (func_0200985c(&data_020fd85a, &data_021f4c4c) != 0) {
                func_02068c04(self->images[0]->palette, self->palettes[0], 0x10);
                self->step      = 2;
                self->cancelled = 0;
            }
            if (func_02009554(&data_020fd840, 5) != 0 || func_0200985c(&data_020fd85a, &data_021f4c5c) != 0) {
                func_02068c04(self->images[2]->palette, self->palettes[2], 0x10);
                self->step      = 3;
                self->cancelled = 1;
            }
            break;
        case 2:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 1;
            func_02009f2c(&data_020fdc60, 0);
            break;
        case 3:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 2;
            func_02009f2c(&data_020fdc60, 2);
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
                    func_0207ef2c(&self->sprites[i], 0);
                    func_02004f30(self->images[i]);
                    self->images[i] = 0;
                    func_02004f30(self->palettes[i]);
                    self->palettes[i] = 0;
                    func_0207edc8(&self->sprites[i]);
                }
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
