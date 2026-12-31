/* compiler: 2.0/sp2p2 */
#include "m2c.h"

u16 func_0206e730(u16 arg0, u16 arg1, s32 arg2) {
    u16 d;
    u16 m;
    s32 inside = 0;

    if (arg1 < arg0) {
        d = (u16) (arg0 - arg1);
        if (d > 0x8000) {
            inside = 1;
        }
    } else {
        d = (u16) (arg1 - arg0);
        if (d <= 0x8000) {
            inside = 1;
        }
    }
    if (arg2 < 0) {
        arg2 = -arg2;
    }
    m = arg2;
    if (d <= m) {
        m = d;
    }
    if (inside == 0) {
        return (u16) ((u32) m * 0xFFFFFFFFU);
    }
    return m;
}
