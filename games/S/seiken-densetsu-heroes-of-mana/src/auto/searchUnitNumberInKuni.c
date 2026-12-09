/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 p0 : 16;
    u32 used : 1;
    u32 rest : 15;
    u8 pad4[0x260];
    u16 units[0x25];
    u8 pad2ae_[0x2ae - 0x264 - 0x4a];
    u16 lord;
    u8 pad2b0[0x2d0 - 0x2b0];
} Kuni;

typedef struct {
    u32 act : 1;
    u32 rest : 31;
    u32 p0 : 5;
    u32 dead : 1;
    u32 rest2 : 26;
    u8 pad[0x2c];
} Unit;

typedef struct {
    u8 pad0[0x24];
    Unit *units;
    Kuni *kuni;
} G;

extern G *data_02038538;

s32 searchUnitNumberInKuni(u16 id) {
    s32 i;
    s32 j;
    s32 n;
    u16 u;
    G *g    = data_02038538;
    Kuni *k = g->kuni;

    for (i = 0; i < 4; i++, k++) {
        if (k->used) {
            if (k->lord == id) {
                return 0xFFFE;
            }
            for (j = 0, n = 0; j < 0x25; j++) {
                u = k->units[j];
                if (u == 0xFFFF) {
                    continue;
                }
                if (u == id) {
                    return n;
                }
                if (g->units[u].act && !g->units[u].dead) {
                    n++;
                }
            }
        }
    }
    return 0xFFFF;
}
