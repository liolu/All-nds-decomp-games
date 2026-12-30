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

void func_0204cf90();
void func_02005f20();
void func_020922a4();
void func_02086eac();
void func_0205d2c0();
extern u8 data_020fddd4[];

void func_0204d6ec(Obj *self) {
    func_0204cf90(self);
    if (self->mode == 0) {
        func_02005f20(data_020fddd4, 1);
        func_020922a4(&self->sprite[0], 0);
        func_020922a4(&self->sprite[1], 1);
        func_02086eac(&self->bg[0], 0, self->file);
        func_02086eac(&self->bg[1], 1, self->file);
        func_0205d2c0(self->unk_5A0);
    } else if (self->mode == 1) {
        func_02005f20(data_020fddd4, 0);
        func_020922a4(&self->sprite[1], 1);
        func_02086eac(&self->bg[1], 1, self->file);
        func_0205d2c0(self->unk_5A0);
    } else if (self->mode == 2) {
        func_02005f20(data_020fddd4, 0);
        func_020922a4(&self->sprite[1], 1);
        func_02086eac(&self->bg[1], 1, self->file);
        func_0205d2c0(self->unk_5A0);
    } else if (self->mode == 0xFF) {
        func_02005f20(data_020fddd4, 0);
        func_020922a4(&self->sprite[1], 1);
        func_02086eac(&self->bg[1], 1, self->file);
    }
}
