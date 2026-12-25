/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02057858(void *arg0, s16 arg1) {
    s64 prod;
    s16 a;

    *(s16 *) ((u8 *) arg0 + 0x148) = arg1;
    a                              = *(s16 *) ((u8 *) arg0 + 0x14A);
    prod                           = (s64) a * arg1 + 0x800;
    *(s16 *) ((u8 *) arg0 + 0xFC)  = (s16) (u32) (prod >> 12);
}
