/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 f0 : 1;
    u32 f1 : 1;
    u32 frest : 30;
    u8 pad[0xC];
    u32 lo : 22;
    u32 no : 8;
    u32 memo : 1;
    u32 hi : 1;
} Ent;

typedef struct {
    u8 pad[0x2C];
    Ent *base;
} Mgr;

extern Mgr *data_02038538;

void MemoStoryFlag(u32 idx, s32 set) {
    Ent *e = &data_02038538->base[idx];

    if (set == 0) {
        e->memo = 0;
        e->no   = idx;
        e->f1   = 1;
        e->f0   = 1;
    } else {
        e->memo = 1;
    }
}
