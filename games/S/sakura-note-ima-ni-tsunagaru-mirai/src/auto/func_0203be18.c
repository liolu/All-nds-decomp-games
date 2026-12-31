/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u32 pad : 16; u32 _q : 16; } X;
typedef struct { u32 y : 8; s32 pad : 8; u32 x : 9; } Oam;
void func_0203be18(s32 arg0, Oam *a, s16 *x, s16 *y) {
    u16 px = a->x;
    u16 py = a->y;
    if (px >= 0x100) *x = px - 0x200; else *x = px;
    if (py >= 0x80) *y = py - 0x100; else *y = py;
}
