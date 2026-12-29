/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s8 v[2];
} Pair;
extern Pair data_0212c9c0;

s8 func_0203049c(s32 i) {
    Pair t = data_0212c9c0;
    return t.v[i];
}
