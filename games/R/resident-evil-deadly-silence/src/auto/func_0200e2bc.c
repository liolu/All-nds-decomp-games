/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    u32 mask;
} M;
s32 func_0200e2bc(void) {
    s32 i;
    u32 bit = 1;
    M *m    = data_021372d4;
    for (i = 0; i < 8; i++, bit <<= 1) {
        if (!(m->mask & bit)) {
            m->mask |= bit;
            return i;
        }
    }
    return -1;
}
