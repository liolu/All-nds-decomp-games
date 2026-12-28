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
Image *func_02008750();
s32 func_020982fc();
void func_0206d7b0();
void func_02004f30();
void func_020c1c5c();
extern Stamp data_020e19e0[];
extern Stamp data_020e19d4[];
extern char *data_020f8c20[];
extern char *data_020f8be8[];
extern u8 data_020f8dd8[];
extern u8 data_020f8df8[];
extern u8 data_0211018c[];
extern u8 data_020fd818[];

void func_0207b590(u8 *arg0) {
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
        stamp = data_020e19e0;
        count = 12;
        names = data_020f8c20;
    } else {
        stamp = data_020e19d4;
        names = data_020f8be8;
        count = 2;
    }
    func_01ff9878(archive);
    func_01ff9880(archive, data_020f8dd8, data_020f8df8);
    for (i = 0; i < count; i++, stamp++) {
        if (func_020982fc(data_0211018c, stamp->flag) == 0) {
            image = func_02008750(data_020fd818, names[i], archive);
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
                            func_0206d7b0(plane, y + column, x + row, *pixels);
                        }
                        pixels++;
                    }
                }
                func_02004f30(image);
            }
        }
    }
    func_01ff98f8(archive);
    func_020c1c5c();
    func_01ff987c(archive);
}
