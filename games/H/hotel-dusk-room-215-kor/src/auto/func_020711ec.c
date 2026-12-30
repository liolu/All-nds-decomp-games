#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x4FC];
    Sprite sprites[7];
    void *images[15];
} Obj;

void func_0208f618(void *, s16, s32);
void func_0208f6d0(void *, s16, s32);
void func_0206dd08();
void *func_0206dff8();
void func_0207fa00();
s32 func_0207fb8c();
void func_0208f3e8();
extern s32 data_02107bac;
extern char *data_020f8134[];
extern char *data_020f80f4[];
extern char data_020f83c0[];
extern char data_020f83c8[];

void func_020711ec(Obj *self, s32 screen) {
    s32 i;

    for (i = 0x28; i <= 0x2D; i++) {
        func_0208f618(&data_02107bac, i, screen);
        func_0208f6d0(&data_02107bac, i, screen);
    }
    func_0206dd08(self, 1);
    for (i = 0; i < 15; i++) {
        self->images[i] = func_0206dff8(self, data_020f8134[i]);
    }
    for (i = 0; i < 4; i++) {
        func_0207fa00(&self->sprites[i], 1, self->images[i], data_020f8134[i], 0);
    }
    func_0207fb8c(&self->sprites[0], 1, 0x40000000, 0x40, 0xE8, 1, 0, 0);
    func_0207fb8c(&self->sprites[1], 1, 0x40000000, 0x6f, 0xE8, 1, 0, 0);
    func_0207fb8c(&self->sprites[2], 1, 0x80000000, 0, 0xA2, 1, 0, 0);
    func_0207fb8c(&self->sprites[3], 1, 0x80000000, 0, 0xE0, 1, 0, 0);
    func_0207fa00(&self->sprites[5], 1, self->images[11], data_020f80f4[0x1b], 0);
    func_0207fb8c(&self->sprites[5], 1, 0x80000000, 0, 0xC1, 1, 0, 0);
    func_0207fa00(&self->sprites[4], 1, self->images[4], data_020f83c0, 0);
    func_0207fb8c(&self->sprites[4], 1, 0x80000000, 0x40, 0xE0, 1, 0, 0);
    func_0207fa00(&self->sprites[6], 1, self->images[14], data_020f83c8, 0);
    func_0207fb8c(&self->sprites[6], 1, 0x80000000, 0x60, 0xE0, 1, 0, 0);
    func_0208f3e8(&data_02107bac, 13, 0, 0, 0);
}
