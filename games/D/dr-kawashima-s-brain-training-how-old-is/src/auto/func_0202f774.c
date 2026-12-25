/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_020da7c8[];

s32 func_0202f774(s32 arg0, s32 arg1) {
    u8 *p     = *(u8 **) (data_020da7c8 + arg0 * 4);
    u8 *q     = *(u8 **) p;
    u16 flags = *(u16 *) (q + 0x14);
    return (flags & (1 << arg1)) != 0;
}
