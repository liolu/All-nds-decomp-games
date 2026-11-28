/* compiler: 1.2/sp2p3 -O4,s -flag no-opt_dead_assignments */
/* near start: 4 diffs with profile "1.2/sp2p3 -O4,s" */
#include "m2c.h"

s32 *func_0200d1f4(void *obj, s32 arg1, s32 arg2);
extern void *data_02137298;

s32 func_0200c340(s32 arg0) {
    u8 *a;
    u8 *b;
    u8 *cur;
    u8 *g;
    s32 *res;
    s32 key;

    a   = *(u8 **) ((u8 *) data_02137298 + 0x1414);
    res = func_0200d1f4(a, arg0, *(s32 *) (*(u8 **) (a + 0x88) + 0x14));
    if (res == NULL) {
        return -5;
    }
    key = *res;
    g   = (u8 *) data_02137298;
    b   = *(u8 **) (g + 0x1414);
    cur = *(u8 **) (b + 0x80) + ((u32) (key << 8) >> 4);
    if (*(s32 *) (cur + 0x14) == 0) {
        return *(s32 *) (cur + 0x10) + 0x20;
    }
    return 0;
}
