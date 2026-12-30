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
    s16 x;
    s16 y;
    s32 unk_04;
    s32 unk_08;
} Item;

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
    Item items[2][0x30];
    s32 unk_2B68;
    s32 unk_2B6C;
    s32 unk_2B70;
} Obj;

void *func_0200aae0();
void func_0200a8a8();
void func_02005348();
u8 *func_02004f84();
void func_0208bc08();
void func_0208bd18();
void func_0208be50();
void *func_02005b38();
extern s32 data_020e483c[];
extern u8 data_02102128[];
extern u8 data_02100d58[];
extern u8 data_020fc144[];
extern u8 data_02100e74[];

s32 func_0208b150(Obj *self, s32 x, s32 y, s32 kind) {
    s32 sizes[2];
    s32 i;
    Obj *part;
    int k;
    s32 j;
    s32 width;
    u16 left;
    u16 top;
    s32 size;

    width          = data_020e483c[kind];
    self->file     = 0;
    self->unk_0008 = func_0200aae0(data_02102128, 0, width);
    self->unk_000C = func_0200aae0(data_02102128, 1, 0x4E);
    func_0200a8a8(data_02102128, self);
    sizes[0] = width * 0x100 / 2;
    sizes[1] = 0x2700;
    func_02005348(data_02100d58, 2);
    left = x;
    top  = y;
    for (i = 0, part = self; i < 2; i++, part = (Obj *) ((u8 *) part + sizeof(Layer))) {
        size                    = sizes[i];
        part->layers[0].x       = left;
        part->layers[0].y       = top;
        part->layers[0].pixels  = func_02004f84(size);
        part->layers[0].size    = size;
        part->layers[0].buffer  = 0;
        part->layers[0].font    = data_020fc144;
        part->layers[0].colors  = 0x20;
        part->layers[0].palette = 0;
    }
    func_02005348(data_02100d58, 9);
    self->unk_0048 = 0xFFFF;
    self->unk_004A = 1;
    self->unk_004B = 1;
    func_0208bc08(self);
    func_0208bd18(self, kind);
    func_0208be50(self);
    self->layers[0].buffer  = func_02005b38(data_02100e74, 2, sizes[0]);
    self->layers[1].buffer  = func_02005b38(data_02100e74, 3, sizes[1]);
    self->layers[0].palette = func_02005b38(data_02100e74, 4, 0x20);
    self->layers[1].palette = func_02005b38(data_02100e74, 5, 0x20);
    self->unk_004C          = 0;
    self->unk_004D          = 4;
    self->unk_2B6C          = 0;
    self->unk_2B70          = 0;
    for (k = 0; k < 2; k++) {
        for (j = 0; j < 0x30; j++) {
            self->items[k][j].x      = 0;
            self->items[k][j].y      = 0;
            self->items[k][j].unk_04 = 0;
        }
    }
    return 1;
}
