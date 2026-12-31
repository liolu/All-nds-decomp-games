/* compiler: 2.0/sp2p2 */
#include "m2c.h"

f32 func_0202a310(u16 *p) {
    u32 v = (p[1] << 16) | p[0];
    return *(f32 *) &v;
}
