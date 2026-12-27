/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
struct Cell {
    u32 kind : 3, pad : 5, attr : 5, rest : 19;
};
struct Kind {
    u8 kind : 3;
};
struct Area {
    u8 x0, y0, x1, y1;
    s32 *map;
};
struct Info {
    u8 p[6];
    u8 pal;
    u8 q;
};
extern "C" {
s32 func_020cb5a4(s32);
void func_020c04c0(s32 *, void *, s32, s32);
extern Info data_0215ed38[];
void func_020c02f8(void *o, Area *areas, Area *end, u32 type, s32 n) {
    s32 count = end - areas;
    for (; n != 0; n--) {
        s32 idx   = func_020cb5a4(count - 1);
        s32 off   = idx * 8;
        Area *a   = (Area *) ((u8 *) areas + off);
        s32 rx    = func_020cb5a4(a->x1 - ((u8 *) areas)[off] - 2);
        s32 ry    = func_020cb5a4(a->y1 - a->y0 - 2);
        off       = ((u8 *) areas)[off];
        s32 w     = a->x1 - off;
        s32 *p    = a->map + ry * w + rx;
        s32 *c[4] = {p, p + 1, p + w, p + w + 1};
        s32 i;
        s32 *q;
        for (i = 0; i < 4; i++) {
            q = c[i];
            if (*q == -1) {
                goto next;
            }
            u32 k = ((Kind *) q)->kind;
            if (k == 3) {
                u32 t = ((Cell *) q)->attr;
                if (t == type || t == 4 || t == 5) {
                    goto next;
                }
            } else if (k == 5) {
                goto next;
            }
        }
        u8 pal = data_0215ed38[type].pal;
        s32 x  = off + rx;
        s32 y  = a->y0 + ry;
        for (s32 j = 0; j < 4; j++) {
            q = c[j];
            func_020c04c0(q, o, x, y);
            *q = (type << 8) + 3 + (j << 13) + (pal << 15);
            switch (j) {
                case 0:
                    x++;
                    break;
                case 1:
                    x--;
                    y++;
                    break;
                case 2:
                    x++;
                    break;
            }
        }
    next:;
    }
}
}
