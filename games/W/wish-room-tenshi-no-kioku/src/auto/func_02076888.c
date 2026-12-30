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

Image *func_0206d5dc();
u16 *func_02004ed8();
void func_0207f130();
void func_020c3d30();
void func_0207f2bc();
s32 func_02009844();
void func_0206909c();
s32 func_0200953c();
void func_02009f14();
void func_0207f37c();
void func_02004f18();
void func_0207f218();
extern char *data_020f8e48[];
extern char *data_020f8e38[];
extern s32 data_020fdd5a;
extern s32 data_021f4ccc;
extern s32 data_020fdd40;
extern s32 data_021f4cdc;
extern s32 data_020fe160;

s32 func_02076888(Obj *self, s32 alternate) {
    int i;

    switch (self->step) {
        case 0:
            for (i = 0; i < 4; i++) {
                if (alternate != 0) {
                    self->images[i] = func_0206d5dc(self, data_020f8e48[i]);
                } else {
                    self->images[i] = func_0206d5dc(self, data_020f8e38[i]);
                    if (self->images[i] == 0) {
                        self->images[i] = func_0206d5dc(self, data_020f8e48[i]);
                    }
                }
                self->palettes[i] = func_02004ed8(0x20);
                func_0207f130(&self->sprites[i], 1, self->images[i], data_020f8e48[i], self->palettes[i]);
                func_020c3d30(self->images[i]->palette, self->palettes[i], 0x20);
            }
            func_0207f2bc(&self->sprites[0], 1, 0xC0004000, 0x20, 0xD8, 0, 0, 0);
            func_0207f2bc(&self->sprites[2], 1, 0xC0004000, 0x60, 0xD8, 0, 0, 0);
            self->choice = 0;
            self->step++;
            break;
        case 1:
            if (func_02009844(&data_020fdd5a, &data_021f4ccc) != 0) {
                func_0206909c(self->images[0]->palette, self->palettes[0], 0x10);
                self->step      = 2;
                self->cancelled = 0;
            }
            if (func_0200953c(&data_020fdd40, 5) != 0 || func_02009844(&data_020fdd5a, &data_021f4cdc) != 0) {
                func_0206909c(self->images[2]->palette, self->palettes[2], 0x10);
                self->step      = 3;
                self->cancelled = 1;
            }
            break;
        case 2:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 1;
            func_02009f14(&data_020fe160, 0);
            break;
        case 3:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 2;
            func_02009f14(&data_020fe160, 2);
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
                    func_0207f37c(&self->sprites[i], 0);
                    func_02004f18(self->images[i]);
                    self->images[i] = 0;
                    func_02004f18(self->palettes[i]);
                    self->palettes[i] = 0;
                    func_0207f218(&self->sprites[i]);
                }
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
