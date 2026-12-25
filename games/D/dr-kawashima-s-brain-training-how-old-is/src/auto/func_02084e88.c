/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02084e88(u8 *arg0, u32 arg1) {
    s32 *tbl = *(s32 **) (arg0 + 8);

    return *(s32 *) (arg0 + 0x10) + tbl[arg1 & 0xFFFF];
}
