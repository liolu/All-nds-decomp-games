/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020eb904(void *arg0, void *arg1) {
    s64 v;
    s32 r3;
    M2C_FIELD(arg0, void **, 0x24) = arg1;
    r3                             = M2C_FIELD(arg1, s32 *, 0x1B8);
    v                              = (s64) r3 * 0x80 + 0x800;
    M2C_FIELD(arg0, s32 *, 0x3C)   = (s32) (v >> 12);
}
