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

void func_02004fc4();
void func_02005f84();
void func_02005294();
extern u8 data_02100e74[];
extern u8 data_02100d58[];

s32 func_0208b340(Obj *self) {
    int k;
    int i;
    int m;
    int n;
    int j;

    for (i = 0; i < 2; i++) {
        func_02004fc4(self->layers[i].pixels);
        self->layers[i].pixels = 0;
    }
    func_02005f84(data_02100e74, 2, self->layers[0].buffer);
    func_02005f84(data_02100e74, 3, self->layers[1].buffer);
    func_02005f84(data_02100e74, 4, self->layers[0].palette);
    func_02005f84(data_02100e74, 5, self->layers[1].palette);
    if (self->file != 0) {
        func_02005294(data_02100d58, 0, self->file);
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
    for (m = 0; m < 2; m++) {
        for (n = 0; n < 0x30; n++) {
            self->items[m][n].x      = 0;
            self->items[m][n].y      = 0;
            self->items[m][n].unk_04 = 0;
        }
    }
    return 1;
}
