#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x4FC];
    Sprite sprites[7];
    void *images[15];
} Obj;

void func_0208dd4c(void *, s16, s32);
void func_0208de04(void *, s16, s32);
void func_0206d2ec();
void *func_0206d5dc();
void func_0207f130();
s32 func_0207f2bc();
void func_0208db1c();
extern s32 data_021077c0;
extern char *data_020f8910[];
extern char *data_020f88b0[];
extern char data_020f8b90[];
extern char data_020f8b98[];

void func_0207084c(Obj *self, s32 screen) {
    s32 i;

    for (i = 0x28; i <= 0x2D; i++) {
        func_0208dd4c(&data_021077c0, i, screen);
        func_0208de04(&data_021077c0, i, screen);
    }
    func_0206d2ec(self, 1);
    for (i = 0; i < 15; i++) {
        self->images[i] = func_0206d5dc(self, data_020f8910[i]);
    }
    for (i = 0; i < 4; i++) {
        func_0207f130(&self->sprites[i], 1, self->images[i], data_020f8910[i], 0);
    }
    func_0207f2bc(&self->sprites[0], 1, 0x40000000, 0x40, 0xE8, 1, 0, 0);
    func_0207f2bc(&self->sprites[1], 1, 0x40000000, 0x70, 0xE8, 1, 0, 0);
    func_0207f2bc(&self->sprites[2], 1, 0x80000000, 0, 0xA2, 1, 0, 0);
    func_0207f2bc(&self->sprites[3], 1, 0x80000000, 0, 0xE0, 1, 0, 0);
    func_0207f130(&self->sprites[5], 1, self->images[11], data_020f88b0[0x23], 0);
    func_0207f2bc(&self->sprites[5], 1, 0x80000000, 0, 0xC1, 1, 0, 0);
    func_0207f130(&self->sprites[4], 1, self->images[4], data_020f8b90, 0);
    func_0207f2bc(&self->sprites[4], 1, 0x80000000, 0x40, 0xE0, 1, 0, 0);
    func_0207f130(&self->sprites[6], 1, self->images[14], data_020f8b98, 0);
    func_0207f2bc(&self->sprites[6], 1, 0x80000000, 0x60, 0xE0, 1, 0, 0);
    func_0208db1c(&data_021077c0, 13, 0, 0, 0);
}
