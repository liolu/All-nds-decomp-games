/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" s32 data_022c3ec8[];
struct M {
    u8 p0[4];
    u8 w, h;
    u8 p6[0x48 - 6];
    s8 n;
    s32 count() {
        return n;
    }
    u8 width() {
        return w;
    }
    void push(s32 v) {
        data_022c3ec8[n] = v;
        n++;
    }
};
struct G {
    u8 p0[0xFDC];
    s16 px, py;
};
extern "C" {
extern M data_022c3ec0[];
extern u8 *data_021c8c5c;
extern s32 data_022c3ec8[];
extern s32 func_020c9f74(s32);
void func_021011f4(s32 *ox, s32 *oy, s32 strict) {
    u8 *grid  = data_021c8c5c + 0x4C00 + 0x26C;
    s32 total = data_022c3ec0[0].w * data_022c3ec0[0].h;
    u32 i     = func_020c9f74(total - 1);
    s32 px    = ((G *) data_021c8c5c)->px << 8;
    s32 py    = ((G *) data_021c8c5c)->py << 8;
    s32 n     = data_022c3ec0[0].count();
    u32 w     = data_022c3ec0[0].width();
    for (;;) {
        s32 ok = 1;
        for (s8 k = 0; k < n; k++) {
            if (i == data_022c3ec8[k]) {
                ok = 0;
                break;
            }
        }
        if (ok) {
            u8 t = grid[i] >> 4;
            if (strict != 0 || t == 0) {
                *ox = ((i % w) + 1 << 12) + 0x800;
                *oy = ((i / w) + 4 << 12) + 0x800;
                if (px + 0x3000 < *ox || px - 0x3000 > *ox || py + 0x3000 < *oy || py - 0x3000 > *oy) {
                    data_022c3ec8[n] = i;
                    data_022c3ec0[0].n += 1;
                    return;
                }
            }
        }
        i++;
        if ((u32) i >= (u32) total) {
            i = 0;
        }
    }
}
}
