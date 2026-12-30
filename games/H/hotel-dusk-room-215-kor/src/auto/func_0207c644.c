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
Image *func_02008728();
s32 func_02099d60();
void func_0206e648();
void func_02004f08();
void func_020c1c90();
extern Stamp data_020e27a0[];
extern Stamp data_020e2794[];
extern char *data_020f8b84[];
extern char *data_020f8b6c[];
extern u8 data_020f8d48[];
extern u8 data_020f8d68[];
extern u8 data_021105f8[];
extern u8 data_020fdc58[];

void func_0207c644(u8 *arg0) {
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
        stamp = data_020e27a0;
        count = 12;
        names = data_020f8b84;
    } else {
        stamp = data_020e2794;
        names = data_020f8b6c;
        count = 2;
    }
    func_01ff9878(archive);
    func_01ff9880(archive, data_020f8d48, data_020f8d68);
    for (i = 0; i < count; i++, stamp++) {
        if (func_02099d60(data_021105f8, stamp->flag) == 0) {
            image = func_02008728(data_020fdc58, names[i], archive);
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
                            func_0206e648(plane, y + column, x + row, *pixels);
                        }
                        pixels++;
                    }
                }
                func_02004f08(image);
            }
        }
    }
    func_01ff98f8(archive);
    func_020c1c90();
    func_01ff987c(archive);
}
