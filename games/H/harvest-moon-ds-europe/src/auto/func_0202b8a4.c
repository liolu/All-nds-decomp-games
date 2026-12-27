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

extern void func_0201889c(void);
extern s32 func_020bddb0(s32);
extern s32 func_02128058(void *);
extern void func_020bca4c(s32, s32, s32);
extern void func_02127e84(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern Box data_0214a104[];
extern s32 data_0214a094[];
extern u8 data_021c0e94;
extern u16 data_021c0e9a;
extern u16 data_021c0e9c;
extern u16 data_021c0e9e;
extern u16 data_021c0ea0;

s32 func_0202b8a4(Menu *self, u8 *arg1) {
    u16 keys;
    s32 i;

    func_0201889c();
    if (func_020bddb0(0) != 0) {
        return 0;
    }
    if (func_02128058(arg1 + 8) != 0) {
        return 0;
    }
    self->x23f9 = 1;
    keys        = data_021c0e9a | data_021c0e9e;
    if (data_021c0e94 & 0x10) {
        for (i = 0; i < 7; i++) {
            if (data_021c0ea0 >= data_0214a104[i].x * 8 && data_021c0ea0 <= (data_0214a104[i].x + data_0214a104[i].w) * 8 &&
                data_021c0e9c >= data_0214a104[i].y * 8 && data_021c0e9c >= (data_0214a104[i].y + data_0214a104[i].h) * 8) {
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
    if ((data_021c0e9a & 2) && self->busy == 0) {
        self->x23f8 = 1;
        self->x23fb = 1;
        self->x23f9 = 0;
        self->busy  = 1;
        func_020bca4c(6, 1, 0);
    }
    if ((data_021c0e9a & 1) && self->busy == 0) {
        self->x23f8 = 1;
        self->x23fb = 0;
        self->x23f9 = 0;
        self->busy  = 1;
        func_020bca4c(6, 1, 1);
        func_020bca4c(6, 1, 0);
        func_02127e84(arg1 + 8, data_0214a094[self->index], 0, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}
