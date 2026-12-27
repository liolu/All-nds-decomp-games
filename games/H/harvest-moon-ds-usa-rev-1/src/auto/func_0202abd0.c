#include "m2c.h"

typedef struct {
    u8 x, y, w, h;
} Box;

typedef struct {
    u8 p0[0x23f5];
    u8 cursor;
    s8 index;
    u8 p23f7;
    u8 x23f8;
    u8 x23f9;
    u8 p23fa;
    u8 x23fb;
    u8 p23fc[0x2a08 - 0x23fc];
    u8 busy;
} Menu;

extern void func_02017ca8(void);
extern s32 func_020c8c8c(s32);
extern s32 func_02132f24(void *);
extern void func_020c7928(s32, s32, s32);
extern void func_02132df0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern Box data_02154c28[];
extern s32 data_02154bb8[];
extern u8 data_021cba94;
extern u16 data_021cba9a;
extern u16 data_021cba9c;
extern u16 data_021cba9e;
extern u16 data_021cbaa0;

s32 func_0202abd0(Menu *self, u8 *arg1) {
    u16 keys;
    s32 i;

    func_02017ca8();
    if (func_020c8c8c(0) != 0) {
        return 0;
    }
    if (func_02132f24(arg1 + 8) != 0) {
        return 0;
    }
    self->x23f9 = 1;
    keys        = data_021cba9a | data_021cba9e;
    if (data_021cba94 & 0x10) {
        for (i = 0; i < 7; i++) {
            if (data_021cbaa0 >= data_02154c28[i].x * 8 && data_021cbaa0 <= (data_02154c28[i].x + data_02154c28[i].w) * 8 &&
                data_021cba9c >= data_02154c28[i].y * 8 && data_021cba9c >= (data_02154c28[i].y + data_02154c28[i].h) * 8) {
                self->cursor = 6 + i * 2;
                self->index  = i;
            }
        }
    }
    if (keys & 0x40) {
        self->cursor -= 2;
        self->index--;
        if (self->index < 0) {
            self->cursor = 0x12;
            self->index  = 6;
        }
    }
    if (keys & 0x80) {
        self->cursor += 2;
        self->index++;
        if (self->index == 7) {
            self->cursor = 6;
            self->index  = 0;
        }
    }
    if ((data_021cba9a & 2) && self->busy == 0) {
        self->x23f8 = 1;
        self->x23fb = 1;
        self->x23f9 = 0;
        self->busy  = 1;
        func_020c7928(6, 1, 0);
    }
    if ((data_021cba9a & 1) && self->busy == 0) {
        self->x23f8 = 1;
        self->x23fb = 0;
        self->x23f9 = 0;
        self->busy  = 1;
        func_020c7928(6, 1, 1);
        func_020c7928(6, 1, 0);
        func_02132df0(arg1 + 8, data_02154bb8[self->index], 0, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}
