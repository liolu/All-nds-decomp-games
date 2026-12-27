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

void *func_02004ef0(s32);
void func_02004f30(void *);
Image *func_0207eb80();
void func_020808dc();
void func_020809a4();
void func_02082758();
void func_020a4224();
void func_020a43a0();
void func_020bfc7c();
void func_020bfce4();
void func_020c0210();
void func_020c0278();
void func_020c39b0();
extern u8 data_020fd898[];
extern u8 data_0210bc08[];

s32 func_020a401c(Command *self) {
    if (self->layer != 1) {
        func_020808dc(data_0210bc08, self->screen, self->layer);
        func_020809a4(data_0210bc08, self->screen, self->layer, 5, self->image, self->layer);
    } else if (self->image == -1) {
        func_02082758(data_0210bc08, self->screen, 2);
    } else if (self->image == 100) {
        u16 *map = func_02004ef0(0x600);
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
        func_020a43a0(self, self->screen, 1, map, 0x600);
        map[0] = 0;
        map[1] = 0;
        if (self->screen == 0) {
            func_020c0278(map, 0x20, 4);
        } else {
            func_020c0210(map, 0x20, 4);
        }
        func_02004f30(map);
        palette = func_02004ef0(0x20);
        func_020c39b0(palette, 0, 0x20);
        if (self->screen == 0) {
            func_020bfce4(palette, 0, 0x20);
        } else {
            func_020bfc7c(palette, 0, 0x20);
        }
        func_020c39b0(palette, 0x11, 0x20);
        if (self->screen == 0) {
            func_020bfce4(palette, 0x20, 0x20);
        } else {
            func_020bfc7c(palette, 0x20, 0x20);
        }
        func_02004f30(palette);
    } else {
        Image *image;
        func_020809a4(data_0210bc08, self->screen, self->layer, 5, self->image, self->layer);
        image = func_0207eb80(data_020fd898, 5, self->image);
        func_020a4224(self, self->screen, self->layer, image->width, image->height);
    }
    return 0;
}
