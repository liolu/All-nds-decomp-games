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

void func_0204c694();
void func_02005f48();
void func_02090ae8();
void func_0208618c();
void func_0205c968();
extern u8 data_020fd994[];

void func_0204cdf0(Obj *self) {
    func_0204c694(self);
    if (self->mode == 0) {
        func_02005f48(data_020fd994, 1);
        func_02090ae8(&self->sprite[0], 0);
        func_02090ae8(&self->sprite[1], 1);
        func_0208618c(&self->bg[0], 0, self->file);
        func_0208618c(&self->bg[1], 1, self->file);
        func_0205c968(self->unk_5A0);
    } else if (self->mode == 1) {
        func_02005f48(data_020fd994, 0);
        func_02090ae8(&self->sprite[1], 1);
        func_0208618c(&self->bg[1], 1, self->file);
        func_0205c968(self->unk_5A0);
    } else if (self->mode == 2) {
        func_02005f48(data_020fd994, 0);
        func_02090ae8(&self->sprite[1], 1);
        func_0208618c(&self->bg[1], 1, self->file);
        func_0205c968(self->unk_5A0);
    } else if (self->mode == 0xFF) {
        func_02005f48(data_020fd994, 0);
        func_02090ae8(&self->sprite[1], 1);
        func_0208618c(&self->bg[1], 1, self->file);
    }
}
