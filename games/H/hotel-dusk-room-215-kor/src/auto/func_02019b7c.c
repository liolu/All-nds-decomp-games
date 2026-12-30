#include "m2c.h"

typedef struct {
    s8 unk_00[0x68];
} Sprite;

typedef struct {
    s8 unk_00[0x10];
    u16 palette[16];
} Image;

typedef struct {
    s32 unk_000;
    s16 state;
    s8 unk_006[0x15E];
    s32 result;
    s16 unk_168;
    s16 unk_16A;
    s16 unk_16C;
    s16 unk_16E;
    s16 step;
    s8 unk_172[2];
    Image *images[4];
    u16 *palettes[4];
    Sprite sprites[4];
    u8 choice;
    s16 unk_336;
    u32 timer;
} Obj;

void *func_02004ec8(s32);
void func_02004f08(void *);
s32 func_02009834(void *, const void *);
void func_02009f04(void *, s32);
void func_020697fc(u16 *, u16 *, s32);
s32 func_0207fa00(Sprite *, s32, Image *, s32, void *);
void func_0207fae8(Sprite *);
s16 func_0207fb8c(Sprite *, s32, s32, s32, s32, s32, s32, s32);
void func_0207fc4c(Sprite *, s32);
s16 func_0208aa88(void *, s32, s32, s32, char *, ...);
s32 func_0208baa8(void *, s8);
s32 func_020d085c(const char *);
void func_0208ad44(void *, s32);
char *func_020b6594(void *, s32);
void func_020c38a4(void *, void *, s32);
extern const u8 data_020eca74[];
extern const u8 data_020eca84[];
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_02100ddc[];
extern u8 data_02101f88[];

s32 func_02019b7c(Obj *self) {
    s32 i;

    switch (self->step) {
        case 0:
            if (self->unk_16E < 0x1F) {
                self->unk_16E++;
            }
            if (self->unk_16A > 0x48) {
                self->unk_16A--;
            }
            if (self->unk_16C < 0x40) {
                self->unk_16C += 2;
                break;
            }
            {
                char *text = func_020b6594(data_02100ddc, 2);
                s32 width;
                s32 j;

                i     = func_020d085c(text);
                width = 0;
                for (j = 0; j < i; j++) {
                    width += func_0208baa8(data_02101f88, text[j]);
                }
                func_0208aa88(data_02101f88, 0, (s16) ((0xC0 - width) / 2 - 4), 0x60, text);
            }
            for (i = 0; i < 4; i++) {
                self->palettes[i] = func_02004ec8(0x20);
                func_0207fa00(&self->sprites[i], 0, self->images[i], 0, self->palettes[i]);
                func_020c38a4(self->images[i]->palette, self->palettes[i], 0x20);
            }
            func_0207fb8c(&self->sprites[0], 0, 0xC0004000, 0x18, 0xA0, 0, 0, 0);
            func_0207fb8c(&self->sprites[2], 0, 0xC0004000, 0x68, 0xA0, 0, 0, 0);
            self->choice  = 0;
            self->unk_336 = 1;
            self->step++;
            break;
        case 1:
            if (func_02009834(data_020fdc9a, data_020eca74) != 0) {
                func_020697fc(self->images[0]->palette, self->palettes[0], 0x10);
                self->unk_336 = 0;
                self->step    = 2;
            }
            if (func_02009834(data_020fdc9a, data_020eca84) != 0) {
                func_020697fc(self->images[2]->palette, self->palettes[2], 0x10);
                self->unk_336 = 1;
                self->step    = 3;
            }
            break;
        case 2:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 1;
            func_02009f04(data_020fe0a0, 0);
            break;
        case 3:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 0;
            func_02009f04(data_020fe0a0, 2);
            break;
        case 4:
            self->step = 5;
            break;
        case 5:
            self->timer++;
            if (self->timer >= 10) {
                self->timer = 0;
                for (i = 0; i < 4; i++) {
                    func_0207fc4c(&self->sprites[i], 0);
                    func_02004f08(self->images[i]);
                    self->images[i] = NULL;
                    func_02004f08(self->palettes[i]);
                    self->palettes[i] = NULL;
                    func_0207fae8(&self->sprites[i]);
                }
                func_0208ad44(data_02101f88, 0);
                self->step++;
            }
            break;
        case 6:
            if (self->unk_16E > 0) {
                self->unk_16E--;
            }
            if (self->unk_16A < 0x68) {
                self->unk_16A++;
            }
            if (self->unk_16C > 0) {
                self->unk_16C -= 2;
                break;
            }
            self->step++;
            break;
        default:
            self->step    = 0;
            self->unk_336 = 0;
            if (self->choice == 1) {
                self->result = 0x78;
            } else {
                self->result = 0x94;
            }
            self->state = 6;
            return 1;
    }
    return 0;
}
