/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 lo;
    s16 hi;
} Pair;

typedef struct {
    u8 unk_00[0xC];
    Pair pairs[0xD];
} Obj;

void func_0208ac80(Obj *arg0) {
    s32 i;

    for (i = 0; i < 0xD; i++) {
        arg0->pairs[i].lo = arg0->pairs[i].hi = -1;
    }
}
