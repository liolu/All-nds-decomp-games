/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 calc_checksum_do(s32 a, s32 b, s32 c);
s32 check_tcpudpsum(s32 a, s32 b, s32 c, s32 d) {
    s32 t = calc_checksum_do(a, b, d);
    s32 u = calc_checksum_do(c + 0xc, 8, t);
    s32 s = u + b;
    if (s & 0x10000) {
        s = (s + 1) & 0xffff;
    }
    return s != 0xffff;
}
