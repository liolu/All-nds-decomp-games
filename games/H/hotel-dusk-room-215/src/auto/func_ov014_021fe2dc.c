#include "m2c.h"

typedef struct {
    u8 pad[0x2AA];
    s16 px;
    s16 py;
    s16 x;
    s16 y;
    s16 unk_2B2;
    u8 pad_2B4[0x180C0];
    s16 unk_18374;
    u8 unk_18376;
    u8 drawing;
    u8 pad_18378[0x16C];
    u8 *map;
} Obj;

s32 func_02009854();
s32 func_02009920();
s32 func_02009960();
s32 func_020097dc();
void func_0200a060();
void func_0200a3f0();
void func_0200a2f0();
void func_ov014_021fdd94();
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];

void func_ov014_021fe2dc(Obj *self) {
    if (func_02009854(data_020fd85a) != 0) {
        self->x       = func_02009920(data_020fd85a);
        self->y       = func_02009960(data_020fd85a);
        self->drawing = 1;
        func_0200a060(data_020fdc60, 0, 0x22);
        if (self->map[(0xFF - self->y) + self->x * 256] == 1) {
            func_0200a3f0(data_020fdc60, 0, 0, 1, 0x22);
        }
    }
    if (self->drawing != 0 && func_020097dc(data_020fd85a) != 0) {
        s32 dy = self->y - self->py;
        s32 dx = self->x - self->px;

        if (dx * dx + dy * dy < 10) {
            func_0200a3f0(data_020fdc60, 0, 0, 10, 0x22);
        } else {
            func_0200a3f0(data_020fdc60, 0, 0x7F, 10, 0x22);
        }
        self->px        = self->x;
        self->py        = self->y;
        self->x         = func_02009920(data_020fd85a);
        self->y         = func_02009960(data_020fd85a);
        self->unk_2B2   = 0;
        self->unk_18376 = 0;
        self->unk_18374 = 1;
        if (self->map[(0xFF - self->y) + self->x * 256] != 1) {
            func_ov014_021fdd94(self, self->px, self->py, self->x, self->y);
        } else {
            func_0200a3f0(data_020fdc60, 0, 0, 10, 0x22);
        }
    } else {
        self->drawing = 0;
        func_0200a2f0(data_020fdc60, 0, 5, 0x22);
    }
}
