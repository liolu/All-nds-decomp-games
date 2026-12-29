/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 v[2];
} Pair;

extern Pair data_0212e844;

s32 func_0209c840(u8 x, u32 y) {
    Pair limit = data_0212e844;
    u8 index;

    if (y > 1) {
        return 0;
    }
    if (limit.v[y] < x) {
        return 0;
    }
    index = y + x * 2;
    return data_0213ae2c[index] != 0;
}
