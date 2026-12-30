#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u8 *pixels;
    s32 size;
    void *buffer;
    void *font;
    s32 colors;
    void *palette;
} Layer;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Entry;

typedef struct {
    s32 unk_0000;
    void *file;
    void *unk_0008;
    void *unk_000C;
    Layer layers[2];
    u16 unk_0048;
    u8 unk_004A;
    u8 unk_004B;
    u8 unk_004C;
    u8 unk_004D;
    u8 pad_004E[0x1C02];
    Entry heads[2];
    Entry entries[2][0x30];
    u8 pad_20E8[0x600];
    s32 unk_26E8;
    s32 unk_26EC;
    s32 unk_26F0;
} Obj;

void func_02004f18();
void func_02005ed8();
void func_020051e8();
extern u8 data_020fde94[];
extern u8 data_020fdd78[];

s32 func_02089f38(Obj *self) {
    int k;
    int i;
    int j;

    for (i = 0; i < 2; i++) {
        func_02004f18(self->layers[i].pixels);
        self->layers[i].pixels = 0;
    }
    func_02005ed8(data_020fde94, 2, self->layers[0].buffer);
    func_02005ed8(data_020fde94, 3, self->layers[1].buffer);
    func_02005ed8(data_020fde94, 4, self->layers[0].palette);
    func_02005ed8(data_020fde94, 5, self->layers[1].palette);
    if (self->file != 0) {
        func_020051e8(data_020fdd78, 0, self->file);
        self->file = 0;
    }
    for (k = 0; k < 2; k++) {
        for (j = 0; j < 0x30; j++) {
            self->entries[k][j].unk_00 = 0;
            self->entries[k][j].unk_04 = 0;
            self->entries[k][j].unk_08 = 0;
        }
        self->heads[k].unk_00 = 0;
        self->heads[k].unk_04 = 0;
        self->heads[k].unk_08 = 0;
    }
    return 1;
}
