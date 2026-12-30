#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x4FC];
    Sprite sprites[7];
    void *images[15];
} Obj;

void func_0208f5c4(void *, s16, s32);
void func_0208f67c(void *, s16, s32);
void func_0206e088();
void *func_0206e378();
void func_020804f4();
s32 func_02080680();
void func_0208f394();
extern s32 data_0210ac48;
extern char *data_020faa60[];
extern char *data_020faa00[];
extern char data_020face0[];
extern char data_020face8[];

void func_0207177c(Obj *self, s32 screen) {
    s32 i;

    for (i = 0x28; i <= 0x2D; i++) {
        func_0208f5c4(&data_0210ac48, i, screen);
        func_0208f67c(&data_0210ac48, i, screen);
    }
    func_0206e088(self, 1);
    for (i = 0; i < 15; i++) {
        self->images[i] = func_0206e378(self, data_020faa60[i]);
    }
    for (i = 0; i < 4; i++) {
        func_020804f4(&self->sprites[i], 1, self->images[i], data_020faa60[i], 0);
    }
    func_02080680(&self->sprites[0], 1, 0x40000000, 0x40, 0xE8, 1, 0, 0);
    func_02080680(&self->sprites[1], 1, 0x40000000, 0x6f, 0xE8, 1, 0, 0);
    func_02080680(&self->sprites[2], 1, 0x80000000, 0, 0xA2, 1, 0, 0);
    func_02080680(&self->sprites[3], 1, 0x80000000, 0, 0xE0, 1, 0, 0);
    func_020804f4(&self->sprites[5], 1, self->images[11], data_020faa00[0x23], 0);
    func_02080680(&self->sprites[5], 1, 0x80000000, 0, 0xC1, 1, 0, 0);
    func_020804f4(&self->sprites[4], 1, self->images[4], data_020face0, 0);
    func_02080680(&self->sprites[4], 1, 0x80000000, 0x40, 0xE0, 1, 0, 0);
    func_020804f4(&self->sprites[6], 1, self->images[14], data_020face8, 0);
    func_02080680(&self->sprites[6], 1, 0x80000000, 0x60, 0xE0, 1, 0, 0);
    func_0208f394(&data_0210ac48, 13, 0, 0, 0);
}
