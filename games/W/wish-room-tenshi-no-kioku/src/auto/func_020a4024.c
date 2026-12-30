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

void *func_02004ed8(s32);
void func_02004f18(void *);
Image *func_0207efd0();
void func_02080d2c();
void func_02080df4();
void func_02082ba8();
void func_020a422c();
void func_020a43a8();
void func_020bff68();
void func_020bffd0();
void func_020c04fc();
void func_020c0564();
void func_020c3c9c();
extern u8 data_020fdd98[];
extern u8 data_0210bc88[];

s32 func_020a4024(Command *self) {
    if (self->layer != 1) {
        func_02080d2c(data_0210bc88, self->screen, self->layer);
        func_02080df4(data_0210bc88, self->screen, self->layer, 5, self->image, self->layer);
    } else if (self->image == -1) {
        func_02082ba8(data_0210bc88, self->screen, 2);
    } else if (self->image == 100) {
        u16 *map = func_02004ed8(0x600);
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
        func_020a43a8(self, self->screen, 1, map, 0x600);
        map[0] = 0;
        map[1] = 0;
        if (self->screen == 0) {
            func_020c0564(map, 0x20, 4);
        } else {
            func_020c04fc(map, 0x20, 4);
        }
        func_02004f18(map);
        palette = func_02004ed8(0x20);
        func_020c3c9c(palette, 0, 0x20);
        if (self->screen == 0) {
            func_020bffd0(palette, 0, 0x20);
        } else {
            func_020bff68(palette, 0, 0x20);
        }
        func_020c3c9c(palette, 0x11, 0x20);
        if (self->screen == 0) {
            func_020bffd0(palette, 0x20, 0x20);
        } else {
            func_020bff68(palette, 0x20, 0x20);
        }
        func_02004f18(palette);
    } else {
        Image *image;
        func_02080df4(data_0210bc88, self->screen, self->layer, 5, self->image, self->layer);
        image = func_0207efd0(data_020fdd98, 5, self->image);
        func_020a422c(self, self->screen, self->layer, image->width, image->height);
    }
    return 0;
}
