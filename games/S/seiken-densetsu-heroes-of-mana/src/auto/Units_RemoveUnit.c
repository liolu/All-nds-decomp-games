/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 flags;
    u8 unk_4[0x264 - 0x4];
    u16 slot[0x25];
    u16 last;
    u8 unk_2b0[0x2D0 - 0x2B0];
} Row;

typedef struct {
    u32 flags;
    u8 unk_4[0x34 - 0x4];
} Ent;

typedef struct {
    u8 unk_0[0x24];
    Ent *ents;
    Row *rows;
} G;

extern G *data_02038538;

void Units_RemoveUnit(s32 idx, s32 val) {
    s32 k;

    if (idx < 4) {
        if (val == data_02038538->rows[idx].last) {
            data_02038538->rows[idx].last = 0xFFFF;
        } else {
            for (k = 0; k < 0x25; k++) {
                if (val == data_02038538->rows[idx].slot[k]) {
                    data_02038538->rows[(u32) idx].slot[k] = 0xFFFF;
                    data_02038538->rows[(u32) idx].flags |= 0x200000;
                    break;
                }
            }
        }
    }
    data_02038538->ents[val].flags &= ~1;
}
