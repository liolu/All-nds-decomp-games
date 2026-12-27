#include "m2c.h"
typedef struct {
    s16 x, y, w, h;
    s32 a;
    s32 pad;
    s32 b;
    s32 pad2;
    u8 mode;
    u8 pad3;
    u8 bx, by;
} S;
typedef struct {
    u8 pad[0x14];
    u16 w, h;
} Map;
extern S data_022bf10c;
extern u16 data_021c8cd6, data_021c8cda;
extern u8 data_021c8cd0;
extern u8 *data_021c8c5c;
extern u16 data_021c8cdc, data_021c8cd8;
extern const u8 data_0215a9fc[][2];
s32 func_020afa20(s32 x, s32 y);
s32 func_020b0f1c(s32 x, s32 y);
s32 func_020cca7c(s32 x, s32 y);
s32 func_020afaa4(s32 x, s32 y, s32 w, s32 h);
s32 func_020b0f9c(s32 x, s32 y, s32 w, s32 h);
s32 func_020be02c(s32 x, s32 y, s32 k);

void func_020cbdb4(s32 unused, Map *map, s32 *px, s32 *py) {
    s16 x      = data_022bf10c.x;
    s16 y      = data_022bf10c.y;
    s16 right  = x + data_022bf10c.w;
    s16 bottom = y + data_022bf10c.h;
    u16 keys   = data_021c8cd6 | data_021c8cda;

    if (keys & 0x40) {
        y -= 0x10;
        bottom -= 0x10;
        if (y < 0x10) {
            y = 0x10;
            bottom += 0x10;
            *py -= 0x1000;
            if (*py < 0x6000) {
                *py += 0x1000;
            }
        }
    }
    if (keys & 0x10) {
        right += 0x10;
        x += 0x10;
        if (right > 0x100) {
            x -= 0x10;
            *px += 0x1000;
            if (*px > (map->w << 11) - 0x8000) {
                *px -= 0x1000;
            }
        }
    }
    if (keys & 0x80) {
        bottom += 0x10;
        y += 0x10;
        if (bottom > 0xd0) {
            y -= 0x10;
            *py += 0x1000;
            if (*py > (map->h << 11) - 0x6000) {
                *py -= 0x1000;
            }
        }
    }
    if (keys & 0x20) {
        x -= 0x10;
        if (x < 0) {
            x = 0;
            *px -= 0x1000;
            if (*px < 0x8000) {
                *px += 0x1000;
            }
        }
    }
    if ((data_021c8cd0 & 8) && keys == 0) {
        s32 item = (s8) data_021c8c5c[0x7838];
        if (item == 0x12) {
            s32 tx = (data_021c8cdc + (*px >> 8) - 0x80) >> 4;
            s32 ty = (data_021c8cd8 + (*py >> 8) - 0x60) >> 4;
            s32 r;
            data_022bf10c.a = 0xff;
            data_022bf10c.b = -1;
            r               = func_020afa20(tx, ty);
            if (r != 0xff) {
                data_022bf10c.a = r;
                if (r == 0xf) {
                    data_022bf10c.mode = 5;
                } else {
                    data_022bf10c.mode = 4;
                }
            } else {
                r = func_020b0f1c(tx, ty);
                if (r != -1) {
                    data_022bf10c.b    = r;
                    data_022bf10c.mode = 4;
                } else if (func_020cca7c(tx, ty)) {
                    data_022bf10c.mode = 1;
                } else {
                    data_022bf10c.mode = 2;
                }
            }
        } else {
            s32 w, h;
            s32 tx, ty;
            switch (item) {
                case 8:
                    w = 0x50;
                    h = 0x60;
                    break;
                case 9:
                    w = 0x60;
                    h = 0x60;
                    break;
                case 10:
                    w = 0x40;
                    h = 0x50;
                    break;
                case 11:
                    w = 0x40;
                    h = 0x50;
                    break;
                case 12:
                    w = 0x40;
                    h = 0x50;
                    break;
                case 13:
                    w = 0x40;
                    h = 0x50;
                    break;
                case 14:
                    w = 0x40;
                    h = 0x50;
                    break;
                case 15:
                    w = 0x40;
                    h = 0x50;
                    break;
                case 17:
                    w = 0x30;
                    h = 0x40;
                    break;
                default:
                    return;
            }
            tx = data_021c8cdc;
            ty = data_021c8cd8;
            x  = (tx & ~0xf) - ((w / 2) & ~0xf);
            y  = (ty & ~0xf) - ((h / 2) & ~0xf);
            if (x < 0 || x + w > 0x100 || y < 0 || y + h > 0xc0) {
                x = data_022bf10c.x;
                y = data_022bf10c.y;
            }
        }
    }
    data_022bf10c.x = x;
    data_022bf10c.y = y;
    if ((data_021c8cd6 & 1) && (s8) data_021c8c5c[0x7838] != 0x12) {
        s32 tx           = (x + (*px >> 8) - 0x80) >> 4;
        s32 ty           = y + (*py >> 8) - 0x60;
        s32 w            = data_0215a9fc[data_022bf10c.a][0];
        s32 h            = data_0215a9fc[data_022bf10c.a][1];
        data_022bf10c.bx = tx;
        data_022bf10c.by = ty >>= 4;
        if (func_020afaa4(tx, ty, w, h)) {
            data_022bf10c.mode = 1;
        } else if (func_020b0f9c(tx, ty, w, h)) {
            data_022bf10c.mode = 1;
        } else {
            switch (func_020be02c(tx, ty, data_022bf10c.a)) {
                default:
                case 0:
                    data_022bf10c.mode = 2;
                    break;
                case 1:
                    data_022bf10c.mode = 3;
                    break;
                case 2:
                    data_022bf10c.mode = 4;
                    break;
            }
        }
    }
    if (data_021c8cd6 & 2) {
        data_022bf10c.mode = 6;
    }
}
