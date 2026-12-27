#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x4FC];
    Sprite sprites[7];
    void *images[15];
} Obj;

void func_0208dc80(void *, s16, s32);
void func_0208dd38(void *, s16, s32);
void func_0206ce70();
void *func_0206d160();
void func_0207ece0();
s32 func_0207ee6c();
void func_0208da50();
extern s32 data_02107740;
extern char *data_020f811c[];
extern char *data_020f80bc[];
extern char data_020f839c[];
extern char data_020f83a4[];

void func_020703d0(Obj *self, s32 screen) {
    s32 i;

    for (i = 0x28; i <= 0x2D; i++) {
        func_0208dc80(&data_02107740, i, screen);
        func_0208dd38(&data_02107740, i, screen);
    }
    func_0206ce70(self, 1);
    for (i = 0; i < 15; i++) {
        self->images[i] = func_0206d160(self, data_020f811c[i]);
    }
    for (i = 0; i < 4; i++) {
        func_0207ece0(&self->sprites[i], 1, self->images[i], data_020f811c[i], 0);
    }
    func_0207ee6c(&self->sprites[0], 1, 0x40000000, 0x40, 0xE8, 1, 0, 0);
    func_0207ee6c(&self->sprites[1], 1, 0x40000000, 0x70, 0xE8, 1, 0, 0);
    func_0207ee6c(&self->sprites[2], 1, 0x80000000, 0, 0xA2, 1, 0, 0);
    func_0207ee6c(&self->sprites[3], 1, 0x80000000, 0, 0xE0, 1, 0, 0);
    func_0207ece0(&self->sprites[5], 1, self->images[11], data_020f80bc[0x23], 0);
    func_0207ee6c(&self->sprites[5], 1, 0x80000000, 0, 0xC1, 1, 0, 0);
    func_0207ece0(&self->sprites[4], 1, self->images[4], data_020f839c, 0);
    func_0207ee6c(&self->sprites[4], 1, 0x80000000, 0x40, 0xE0, 1, 0, 0);
    func_0207ece0(&self->sprites[6], 1, self->images[14], data_020f83a4, 0);
    func_0207ee6c(&self->sprites[6], 1, 0x80000000, 0x60, 0xE0, 1, 0, 0);
    func_0208da50(&data_02107740, 13, 0, 0, 0);
}
