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

void func_0204cb44();
void func_02005f30();
void func_02090bb4();
void func_020865dc();
void func_0205cde8();
extern u8 data_020fde94[];

void func_0204d28c(Obj *self) {
    func_0204cb44(self);
    if (self->mode == 0) {
        func_02005f30(data_020fde94, 1);
        func_02090bb4(&self->sprite[0], 0);
        func_02090bb4(&self->sprite[1], 1);
        func_020865dc(&self->bg[0], 0, self->file);
        func_020865dc(&self->bg[1], 1, self->file);
        func_0205cde8(self->unk_5A0);
    } else if (self->mode == 1) {
        func_02005f30(data_020fde94, 0);
        func_02090bb4(&self->sprite[1], 1);
        func_020865dc(&self->bg[1], 1, self->file);
        func_0205cde8(self->unk_5A0);
    } else if (self->mode == 2) {
        func_02005f30(data_020fde94, 0);
        func_02090bb4(&self->sprite[1], 1);
        func_020865dc(&self->bg[1], 1, self->file);
        func_0205cde8(self->unk_5A0);
    } else if (self->mode == 0xFF) {
        func_02005f30(data_020fde94, 0);
        func_02090bb4(&self->sprite[1], 1);
        func_020865dc(&self->bg[1], 1, self->file);
    }
}
