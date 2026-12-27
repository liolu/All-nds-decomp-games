/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Pos {
    s32 x;
    s32 y;
};
struct T {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 dir;
    Pos p;
    u8 pC[0xC];
    s32 f18;
};
extern "C" {
extern u8 data_022c4e60[];
s32 func_020f2850(T *, s32, s32, s32);
void func_020c6df0(s32);
static inline void probe(T *a, s32 i, s32 dx, s32 dy) {
    if (data_022c4e60[i]) {
        if (!func_020f2850(a, a->f18, a->p.x + dx, a->p.y + dy)) {
            data_022c4e60[i] = 0;
        } else {
            func_020c6df0(0x76B);
        }
    }
}
void func_020f14b4(T *a) {
    switch (a->dir) {
        case 0:
            a->p.y--;
            probe(a, 0, 0, 0);
            if (a->f1 >= 5) {
                probe(a, 1, 1, 0);
                probe(a, 2, -1, 0);
            }
            if (a->f1 >= 6) {
                probe(a, 3, 2, 0);
                probe(a, 4, -2, 0);
            }
            break;
        case 1:
            a->p.x++;
            probe(a, 0, 0, 0);
            if (a->f1 >= 5) {
                probe(a, 1, 0, 1);
                probe(a, 2, 0, -1);
            }
            if (a->f1 >= 6) {
                probe(a, 3, 0, 2);
                probe(a, 4, 0, -2);
            }
            break;
        case 2:
            a->p.y++;
            probe(a, 0, 0, 0);
            if (a->f1 >= 5) {
                probe(a, 1, 1, 0);
                probe(a, 2, -1, 0);
            }
            if (a->f1 >= 6) {
                probe(a, 3, 2, 0);
                probe(a, 4, -2, 0);
            }
            break;
        case 3:
            a->p.x--;
            probe(a, 0, 0, 0);
            if (a->f1 >= 5) {
                probe(a, 1, 0, 1);
                probe(a, 2, 0, -1);
            }
            if (a->f1 >= 6) {
                probe(a, 3, 0, 2);
                probe(a, 4, 0, -2);
            }
            break;
        default:
            if (!func_020f2850(a, a->f18, a->p.x, a->p.y)) {
                data_022c4e60[0] = 0;
            } else {
                func_020c6df0(0x76B);
            }
            break;
    }
}
}
