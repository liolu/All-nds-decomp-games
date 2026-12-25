#include "m2c.h"

typedef struct {
    u32 pad_bits : 7;
    u32 f5 : 5;
    u32 f1 : 1;
} Flags;

typedef struct {
    u8 pad_00[0x23C];
    Flags fl;
    u8 pad_tail[0x1C];
} Blk;

extern Blk data_02106340[];

void *func_0208fca8(s32 arg0) {
    Blk *p;
    s32 i;

    p = data_02106340;
    i = 0;
    goto check;
body:
    if (arg0 == p->fl.f5 && p->fl.f1 == 0) {
        return p;
    }
    p++;
    i++;
check:
    if (i < 4) {
        goto body;
    }
    return NULL;
}
