/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 p0[0x1434];
    u32 a, b;
    u8 p1[0x1944 - 0x143c];
    u32 c;
} G;
u32 func_0200c7e8(void) {
    u32 s = ((((G *) data_02137298)->a + 0x1F) & ~0x1F) + ((((G *) data_02137298)->b + 0x1F) & ~0x1F);
    s += ((G *) data_02137298)->c;
    return s;
}
