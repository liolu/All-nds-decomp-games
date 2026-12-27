/* compiler: 2.0/sp1p5 */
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

extern void func_0201737c(void);
extern s32 func_020c7660(s32);
extern s32 func_0212ffc8(void *);
extern void func_020c62fc(s32, s32, s32);
extern void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern Box data_02151efc[];
extern s32 data_02151f18[];
extern u8 data_021c8cd0;
extern u16 data_021c8cd6;
extern u16 data_021c8cd8;
extern u16 data_021c8cda;
extern u16 data_021c8cdc;

s32 func_0202a21c(Menu *self, u8 *arg1) {
    u16 keys;
    s32 i;

    func_0201737c();
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_0212ffc8(arg1 + 8) != 0) {
        return 0;
    }
    self->x23f9 = 1;
    keys        = data_021c8cd6 | data_021c8cda;
    if (data_021c8cd0 & 0x10) {
        for (i = 0; i < 7; i++) {
            if (data_021c8cdc >= data_02151efc[i].x * 8 && data_021c8cdc <= (data_02151efc[i].x + data_02151efc[i].w) * 8 &&
                data_021c8cd8 >= data_02151efc[i].y * 8 && data_021c8cd8 >= (data_02151efc[i].y + data_02151efc[i].h) * 8) {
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
    if ((data_021c8cd6 & 2) && self->busy == 0) {
        self->x23f8 = 1;
        self->x23fb = 1;
        self->x23f9 = 0;
        self->busy  = 1;
        func_020c62fc(6, 1, 0);
    }
    if ((data_021c8cd6 & 1) && self->busy == 0) {
        self->x23f8 = 1;
        self->x23fb = 0;
        self->x23f9 = 0;
        self->busy  = 1;
        func_020c62fc(6, 1, 1);
        func_020c62fc(6, 1, 0);
        func_0212fe94(arg1 + 8, data_02151f18[self->index], 0, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}
