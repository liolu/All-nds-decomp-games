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

void *func_02004ec8(s32);
void func_02004f08(void *);
Image *func_0207f8a0();
void func_020815fc();
void func_020816c4();
void func_02083478();
void func_020a5c38();
void func_020a5db4();
void func_020c08d0();
void func_020c0870();
void func_020c03cc();
void func_020c0378();
void func_020c37e8();
extern u8 data_020fdcd8[];
extern u8 data_0210c074[];

s32 func_020a5a30(Command *self) {
    if (self->layer != 1) {
        func_020815fc(data_0210c074, self->screen, self->layer);
        func_020816c4(data_0210c074, self->screen, self->layer, 5, self->image, self->layer);
    } else if (self->image == -1) {
        func_02083478(data_0210c074, self->screen, 2);
    } else if (self->image == 100) {
        u16 *map = func_02004ec8(0x600);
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
        func_020a5db4(self, self->screen, 1, map, 0x600);
        map[0] = 0;
        map[1] = 0;
        if (self->screen == 0) {
            func_020c0378(map, 0x20, 4);
        } else {
            func_020c03cc(map, 0x20, 4);
        }
        func_02004f08(map);
        palette = func_02004ec8(0x20);
        func_020c37e8(palette, 0, 0x20);
        if (self->screen == 0) {
            func_020c0870(palette, 0, 0x20);
        } else {
            func_020c08d0(palette, 0, 0x20);
        }
        func_020c37e8(palette, 0x11, 0x20);
        if (self->screen == 0) {
            func_020c0870(palette, 0x20, 0x20);
        } else {
            func_020c08d0(palette, 0x20, 0x20);
        }
        func_02004f08(palette);
    } else {
        Image *image;
        func_020816c4(data_0210c074, self->screen, self->layer, 5, self->image, self->layer);
        image = func_0207f8a0(data_020fdcd8, 5, self->image);
        func_020a5c38(self, self->screen, self->layer, image->width, image->height);
    }
    return 0;
}
