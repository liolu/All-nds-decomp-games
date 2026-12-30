#include "m2c.h"

typedef struct {
    void *vtable;
    u8 screen;
    u8 layer;
    s16 image;
} Command;

typedef struct {
    s32 unk_0;
    u16 width;
    u16 height;
} Image;

void *func_02004f84(s32);
void func_02004fc4(void *);
Image *func_02080394();
void func_020820f0();
void func_020821b8();
void func_02083f6c();
void func_020a5d68();
void func_020a5ee4();
void func_020c1d20();
void func_020c1d88();
void func_020c22b4();
void func_020c231c();
void func_020c5b58();
extern u8 data_02100d78[];
extern u8 data_0210f110[];

s32 func_020a5b60(Command *self) {
    if (self->layer != 1) {
        func_020820f0(data_0210f110, self->screen, self->layer);
        func_020821b8(data_0210f110, self->screen, self->layer, 5, self->image, self->layer);
    } else if (self->image == -1) {
        func_02083f6c(data_0210f110, self->screen, 2);
    } else if (self->image == 100) {
        u16 *map = func_02004f84(0x600);
        u8 *palette;
        s32 y;
        s32 x;

        for (y = 0; y < 24; y++) {
            for (x = 0; x < 32; x++) {
                if (x < 8 || x > 23) {
                    map[y * 32 + x] = 0x1001;
                } else {
                    map[y * 32 + x] = 0x1000;
                }
            }
        }
        func_020a5ee4(self, self->screen, 1, map, 0x600);
        map[0] = 0;
        map[1] = 0;
        if (self->screen == 0) {
            func_020c231c(map, 0x20, 4);
        } else {
            func_020c22b4(map, 0x20, 4);
        }
        func_02004fc4(map);
        palette = func_02004f84(0x20);
        func_020c5b58(palette, 0, 0x20);
        if (self->screen == 0) {
            func_020c1d88(palette, 0, 0x20);
        } else {
            func_020c1d20(palette, 0, 0x20);
        }
        func_020c5b58(palette, 0x11, 0x20);
        if (self->screen == 0) {
            func_020c1d88(palette, 0x20, 0x20);
        } else {
            func_020c1d20(palette, 0x20, 0x20);
        }
        func_02004fc4(palette);
    } else {
        Image *image;
        func_020821b8(data_0210f110, self->screen, self->layer, 5, self->image, self->layer);
        image = func_02080394(data_02100d78, 5, self->image);
        func_020a5d68(self, self->screen, self->layer, image->width, image->height);
    }
    return 0;
}
