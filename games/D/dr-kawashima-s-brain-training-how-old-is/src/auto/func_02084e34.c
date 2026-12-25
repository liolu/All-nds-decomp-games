/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02084e34(s32 *arg0, u32 arg1) {
    u32 idx  = arg1 & 0xFFFF;
    u16 *sub = (u16 *) arg0[1];
    s32 *tbl;
    s32 *p3;
    u32 nxt;

    if (idx < (u32) (sub[4] - 1)) {
        tbl = (s32 *) arg0[2];
        nxt = idx + 1;
        return tbl[nxt] - tbl[idx];
    }
    p3  = (s32 *) arg0[3];
    tbl = (s32 *) arg0[2];
    return (p3[1] - 8) - tbl[idx];
}
