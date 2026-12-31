/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 unk_00;
    u16 width;
    u16 height;
    u8 unk_08[8];
} Map;

typedef struct {
    u32 unk_00;
    u16 screen[2][0x400];
    Map *map;
    u8 unk_1008[0x28];
    s32 layer;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 wrapX : 1;
    u8 wrapY : 1;
    u8 blank : 1;
} Bg;

static inline u16 *MapData(Map *map, s32 layer) {
    return (u16 *) ((u8 *) (map + 1) + (2 - layer) * (map->width * map->height * 2));
}

void func_02051a64(Bg *self, s32 x, s32 y) {
    Map *map = self->map;
    s32 col;
    s32 height = map->height;
    s32 row;
    s32 mx;
    s32 count;
    s32 width = map->width;
    s32 ofs;
    s32 my;
    u16 *dst;
    s32 tx;
    s32 ty;
    s32 wrapped;
    s32 len;
    u32 i;
    u16 *data = MapData(map, self->layer - 1);
    mx = x;
    my = y;
    wrapped = 0;
    if (self->wrapX) {
        if (x < 0) {
            mx = x + map->width * 8;
            wrapped = 1;
        }
        if (x >= map->width * 8) {
            mx = x - map->width * 8;
            wrapped = 1;
        }
    } else {
        if (x < 0) {
            x = mx = 0;
        }
        if (x > map->width * 8) {
            x = mx = width * 8;
        }
    }
    if (self->wrapY) {
        if (y < 0) {
            my = y + map->height * 8;
        }
        if (y >= height * 8) {
            my = y - height * 8;
        }
    } else {
        if (y < 0) {
            y = my = 0;
        }
        if (y > height * 8) {
            y = my = height * 8;
        }
    }
    col = x % 256 / 8;
    row = y % 256 / 8;
    count = 32 - row;
    ofs = row * 32;
    if (x & 0x100) {
        dst = self->screen[1];
    } else {
        dst = self->screen[0];
    }
    dst += col;
    tx = mx / 8;
    ty = my / 8;
    if (ty + 32 > map->height) {
        len = height - ty;
    } else {
        len = 32;
    }
    data += tx;
    if (count > len) {
        if (self->blank && wrapped) {
            for (ty *= width, i = 0; i < len; i++) {
                dst[ofs] = 0;
                ofs += 32;
                ty += width;
            }
        } else {
            for (ty *= width, i = 0; i < len; i++) {
                dst[ofs] = data[ty];
                ofs += 32;
                ty += width;
            }
        }
        len = 32;
        ty = 0;
        if (self->blank) {
            for (ty *= width; i < count; i++) {
                dst[ofs] = 0;
                ofs += 32;
                ty += width;
            }
        } else {
            for (ty *= width; i < count; i++) {
                dst[ofs] = data[ty];
                ofs += 32;
                ty += width;
            }
        }
    } else {
        if (self->blank && wrapped) {
            for (ty *= width, i = 0; i < count; i++) {
                dst[ofs] = 0;
                ofs += 32;
                ty += width;
            }
        } else {
            for (i = 0, ty *= width; i < count; i++) {
                dst[ofs] = data[ty];
                ofs += 32;
                ty += width;
            }
        }
    }
    if (32 - count > len) {
        if (self->blank && wrapped) {
            for (ofs = 0; i < len; i++) {
                dst[ofs] = 0;
                ofs += 32;
                ty += width;
            }
        } else {
            for (ofs = 0; i < len; i++) {
                dst[ofs] = data[ty];
                ofs += 32;
                ty += width;
            }
        }
        ty = 0;
        if (self->blank) {
            for (; i < 32; i++) {
                dst[ofs] = 0;
                ofs += 32;
                ty += width;
            }
        } else {
            for (; i < 32; i++) {
                dst[ofs] = data[ty];
                ofs += 32;
                ty += width;
            }
        }
    } else {
        if (self->blank && wrapped) {
            for (ofs = 0; i < 32; i++) {
                dst[ofs] = 0;
                ofs += 32;
                ty += width;
            }
        } else {
            for (ofs = 0; i < 32; i++) {
                dst[ofs] = data[ty];
                ofs += 32;
                ty += width;
            }
        }
    }
}
