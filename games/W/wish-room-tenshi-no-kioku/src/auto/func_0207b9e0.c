#include "m2c.h"

typedef struct {
    s16 flag;
    s16 x;
    s16 y;
} Stamp;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
    u16 unk_18;
    u16 colors;
    u16 offset;
} Image;

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
Image *func_02008738();
s32 func_02098304();
void func_0206dc2c();
void func_02004f18();
void func_020c1f48();
extern Stamp data_020e1d7c[];
extern Stamp data_020e1d70[];
extern char *data_020f9414[];
extern char *data_020f93dc[];
extern u8 data_020f95cc[];
extern u8 data_020f95ec[];
extern u8 data_0211020c[];
extern u8 data_020fdd2c[];

void func_0207b9e0(u8 *arg0) {
    u8 archive[0x110];
    u8 *pixels;
    int plane;
    s32 y;
    s32 x;
    u16 width;
    u16 row;
    u16 column;
    u16 height;
    s32 i;
    s32 count;
    char **names;
    Image *image;
    Stamp *stamp;

    if (*arg0 == 0) {
        stamp = data_020e1d7c;
        count = 12;
        names = data_020f9414;
    } else {
        stamp = data_020e1d70;
        names = data_020f93dc;
        count = 2;
    }
    func_01ff9878(archive);
    func_01ff9880(archive, data_020f95cc, data_020f95ec);
    for (i = 0; i < count; i++, stamp++) {
        if (func_02098304(data_0211020c, stamp->flag) == 0) {
            image = func_02008738(data_020fdd2c, names[i], archive);
            if (image != 0) {
                pixels = (u8 *) image + image->offset + image->colors * 2;
                x      = stamp->x;
                if (x > 0) {
                    plane = 2;
                    y     = 0x100 - stamp->y;
                } else {
                    x     = -x;
                    y     = 0x100 - stamp->y;
                    plane = 3;
                }
                height = image->height;
                width  = image->width;
                for (row = 0; row < height; row++) {
                    for (column = 0; column < width; column++) {
                        if (*pixels != 0) {
                            func_0206dc2c(plane, y + column, x + row, *pixels);
                        }
                        pixels++;
                    }
                }
                func_02004f18(image);
            }
        }
    }
    func_01ff98f8(archive);
    func_020c1f48();
    func_01ff987c(archive);
}
