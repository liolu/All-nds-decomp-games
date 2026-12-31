/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u32 v : 4; u32 rest : 28; } Cell;
typedef struct { u32 pad; u16 w; u16 h; u32 pad2[2]; } Hdr;
typedef struct { u32 a; u16 w; u16 h; } Map;
u32 func_020544f4(s32 arg0, s32 x, s32 y, s32 arg3, Map *m) {
    s32 cx = x >> 15;
    s32 cy = y >> 15;

    if (cx < 0 || cy < 0 || cx > m->w - 1 || cy > m->h - 1) {
        return 0;
    }
    return ((Cell *) ((u8 *) m + m->w * m->h * 8 + 0x10))[cy * m->w + cx].v;
}
