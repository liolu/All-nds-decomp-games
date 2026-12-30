#include "m2c.h"

typedef struct {
    s8 unk_000[0x16B];
    u8 unk_16B;
    s8 unk_16C;
    u8 unk_16D;
    s8 unk_16E[4];
    s16 count;
    s16 unk_174;
    s8 unk_176[0x2C];
    s16 width;
    s16 height;
    s16 page;
} Obj;

typedef struct {
    s32 x;
    s32 y;
} Pos;

void func_02085000(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02085a74(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern const s32 data_020e02e8[];
extern const Pos data_020e030c[];
extern u8 data_020fe9bc[];

void func_020189e0(Obj *self) {
    func_02085000(data_020fe9bc, 6, 0, 0x1000, 0x1F, 0, 0x7FFF, 0);
    if (self->unk_16B != 0) {
        s16 dx;
        s16 i;
        if (self->page == 9) {
            dx = -3;
            for (i = 1; i <= self->count; i++) {
                if (i == 8) {
                    dx *= -1;
                }
                func_02085a74(data_020fe9bc, 7, 6, data_020e02e8[i - 1] + (dx + 0x14), 0x38,
                              data_020e02e8[i] - data_020e02e8[i - 1], 0x20, data_020e02e8[i - 1], 0,
                              data_020e02e8[i] - data_020e02e8[i - 1], 0x20, 0xE66, 0x1F, 6, 0x7FFF, 0, -1);
            }
        } else {
            for (i = 1; i <= self->count; i++) {
                func_02085a74(data_020fe9bc, 7, 6, data_020e02e8[i - 1] + 0x14, 0x38, data_020e02e8[i] - data_020e02e8[i - 1],
                              0x20, data_020e02e8[i - 1], 0, data_020e02e8[i] - data_020e02e8[i - 1], 0x20, 0xE66, 0x1F, 6,
                              0x7FFF, 0, -1);
            }
        }
    }
    if (self->unk_16D != 0) {
        func_02085a74(data_020fe9bc, 7, 4, data_020e030c[self->page].x, data_020e030c[self->page].y, self->width, self->height,
                      0, 0, self->width, self->height, 0xE66, self->unk_174, 4, 0x7FFF, 0, -1);
    }
}
