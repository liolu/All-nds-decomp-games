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

void func_0200f3ac(void *dst, s32 value, s32 size);
void func_0200f468(const void *src, void *dst, s32 size);

void func_020516bc(Bg *self, s32 x, s32 y) {
    s32 tx;
    s32 ty;
    s32 py;
    u16 *dst2;
    u32 size;
    s32 ofs;
    s32 ofs2;
    s32 count2;
    s32 src;
    s32 col;
    s32 row;
    u32 len;
    u16 *dst;
    Map *map;
    s32 wrapped;
    s32 mx;
    s32 block2;
    s32 my;
    u16 *data;
    u32 n;
    u32 count1;
    s32 block;
    s32 px;

    map = self->map;
    size = map->width * map->height * 2;
    data = (u16 *) ((u8 *) (map + 1) + (2 - (self->layer - 1)) * size);
    mx = x;
    my = y;
    wrapped = 0;
    if (!self->wrapX) {
        if (x < 0) {
            x = 0;
        }
        if (x > map->width * 8) {
            x = map->width * 8;
        }
    } else {
        if (x < 0) {
            mx = x + map->width * 8;
        }
        if (x >= map->width * 8) {
            mx = x - map->width * 8;
        }
    }
    if (!self->wrapY) {
        if (y < 0) {
            y = 0;
        }
        if (y > map->height * 8) {
            y = map->height * 8;
        }
    } else {
        if (y < 0) {
            my = y + map->height * 8;
            wrapped = 1;
        }
        if (y >= map->height * 8) {
            my = y - map->height * 8;
            wrapped = 1;
        }
    }
    px = x % 256;
    py = y % 256;
    col = px / 8;
    row = py / 8;
    count2 = 32 - (count1 = 32 - col);
    ofs = col + row * 32;
    if (x & 0x100) {
        block = 1;
        if (count2 != 0) {
            ofs2 = row * 32;
            block2 = 0;
        }
    } else {
        block = 0;
        if (count2 != 0) {
            ofs2 = row * 32;
            block2 = 1;
        }
    }
    tx = mx / 8;
    ty = my / 8;
    if (tx + 32 > map->width) {
        len = map->width - tx;
    } else {
        len = 32;
    }
    src = ty * map->width + tx;
    if (count1 != 0) {
        if (len < count1) {
            if (self->blank && wrapped) {
                dst = self->screen[block];
                func_0200f3ac(dst + ofs, 0, len * 2);
            } else {
                dst = self->screen[block];
                func_0200f468(data + src, dst + ofs, len * 2);
            }
            count1 -= len;
            src = ty * self->map->width;
            if (self->blank) {
                func_0200f3ac(dst + (ofs + len), 0, count1 * 2);
            } else {
                func_0200f468(data + src, dst + (ofs + len), count1 * 2);
            }
            len = 0;
        } else {
            if (self->blank && wrapped) {
                func_0200f3ac(self->screen[block] + ofs, 0, count1 * 2);
            } else {
                func_0200f468(data + src, self->screen[block] + ofs, count1 * 2);
            }
            len -= count1;
        }
    }
    if (count2 == 0) {
        return;
    }
    n = count2 + 1;
    if (len + 1 < n) {
        if (self->blank && wrapped) {
            dst2 = self->screen[block2] + ofs2;
            func_0200f3ac(dst2, 0, (len + 1) * 2);
        } else {
            dst2 = self->screen[block2] + ofs2;
            func_0200f468(data + (src + count1), dst2, (len + 1) * 2);
        }
        src = ty * self->map->width;
        if (self->blank) {
            func_0200f3ac(dst2, 0, (n - (len + 1)) * 2);
        } else {
            func_0200f468(data + src, dst2, (n - (len + 1)) * 2);
        }
    } else {
        if (self->blank && wrapped) {
            func_0200f3ac(self->screen[block2] + ofs2, 0, n * 2);
        } else {
            func_0200f468(data + (src + count1), self->screen[block2] + ofs2, n * 2);
        }
    }
}
