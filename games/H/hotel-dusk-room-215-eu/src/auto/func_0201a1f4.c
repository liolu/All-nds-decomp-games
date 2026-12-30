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

void *func_02004f84(s32);
void func_02004fc4(void *);
s32 func_020098f0(void *, const void *);
void func_02009fc0(void *, s32);
void func_02069b3c(u16 *, u16 *, s32);
s32 func_020804f4(Sprite *, s32, Image *, s32, void *);
void func_020805dc(Sprite *);
s16 func_02080680(Sprite *, s32, s32, s32, s32, s32, s32, s32);
void func_02080740(Sprite *, s32);
s16 func_0208b57c(void *, s32, s32, s32, char *, ...);
s32 func_0208c870(void *, s8);
s32 func_020d25b0(const char *);
void func_0208b83c(void *, s32);
char *func_020b6de4(void *, s32);
void func_020c5bec(void *, void *, s32);
extern const u8 data_020ee2ec[];
extern const u8 data_020ee2fc[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_02103e78[];
extern u8 data_02105024[];

s32 func_0201a1f4(Obj *self) {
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
                char *text = func_020b6de4(data_02103e78, 2);
                s32 width;
                s32 j;

                i     = func_020d25b0(text);
                width = 0;
                for (j = 0; j < i; j++) {
                    width += func_0208c870(data_02105024, text[j]);
                }
                func_0208b57c(data_02105024, 0, (s16) ((0xC0 - width) / 2 - 4), 0x60, text);
            }
            for (i = 0; i < 4; i++) {
                self->palettes[i] = func_02004f84(0x20);
                func_020804f4(&self->sprites[i], 0, self->images[i], 0, self->palettes[i]);
                func_020c5bec(self->images[i]->palette, self->palettes[i], 0x20);
            }
            func_02080680(&self->sprites[0], 0, 0xC0004000, 0x18, 0xA0, 0, 0, 0);
            func_02080680(&self->sprites[2], 0, 0xC0004000, 0x68, 0xA0, 0, 0, 0);
            self->choice  = 0;
            self->unk_336 = 1;
            self->step++;
            break;
        case 1:
            if (func_020098f0(data_02100d3a, data_020ee2ec) != 0) {
                func_02069b3c(self->images[0]->palette, self->palettes[0], 0x10);
                self->unk_336 = 0;
                self->step    = 2;
            }
            if (func_020098f0(data_02100d3a, data_020ee2fc) != 0) {
                func_02069b3c(self->images[2]->palette, self->palettes[2], 0x10);
                self->unk_336 = 1;
                self->step    = 3;
            }
            break;
        case 2:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 1;
            func_02009fc0(data_02101140, 0);
            break;
        case 3:
            self->step   = 4;
            self->timer  = 0;
            self->choice = 0;
            func_02009fc0(data_02101140, 2);
            break;
        case 4:
            self->step = 5;
            break;
        case 5:
            self->timer++;
            if (self->timer >= 10) {
                self->timer = 0;
                for (i = 0; i < 4; i++) {
                    func_02080740(&self->sprites[i], 0);
                    func_02004fc4(self->images[i]);
                    self->images[i] = NULL;
                    func_02004fc4(self->palettes[i]);
                    self->palettes[i] = NULL;
                    func_020805dc(&self->sprites[i]);
                }
                func_0208b83c(data_02105024, 0);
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
