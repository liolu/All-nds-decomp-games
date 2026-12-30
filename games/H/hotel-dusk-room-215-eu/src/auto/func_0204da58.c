#include "m2c.h"

typedef struct {
    u8 pad[0x130];
} Bg;
typedef struct {
    u8 pad[0x340];
} Sprite;
typedef struct {
    u8 unk_000[0x162];
    s16 mode;
    u8 unk_164[0x58];
    Bg bg[2];
    u8 file[0x184];
    u8 unk_5A0[0x304];
    Sprite sprite[2];
} Obj;

void func_0204d2fc();
void func_02005fdc();
void func_02092478();
void func_020879a0();
void func_0205d61c();
extern u8 data_02100e74[];

void func_0204da58(Obj *self) {
    func_0204d2fc(self);
    if (self->mode == 0) {
        func_02005fdc(data_02100e74, 1);
        func_02092478(&self->sprite[0], 0);
        func_02092478(&self->sprite[1], 1);
        func_020879a0(&self->bg[0], 0, self->file);
        func_020879a0(&self->bg[1], 1, self->file);
        func_0205d61c(self->unk_5A0);
    } else if (self->mode == 1) {
        func_02005fdc(data_02100e74, 0);
        func_02092478(&self->sprite[1], 1);
        func_020879a0(&self->bg[1], 1, self->file);
        func_0205d61c(self->unk_5A0);
    } else if (self->mode == 2) {
        func_02005fdc(data_02100e74, 0);
        func_02092478(&self->sprite[1], 1);
        func_020879a0(&self->bg[1], 1, self->file);
        func_0205d61c(self->unk_5A0);
    } else if (self->mode == 0xFF) {
        func_02005fdc(data_02100e74, 0);
        func_02092478(&self->sprite[1], 1);
        func_020879a0(&self->bg[1], 1, self->file);
    }
}
