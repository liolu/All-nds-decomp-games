/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02010e2c(s32 arg0, s32 arg1) {
    s32 *tbl = (s32 *) 0x027FFC00;
    s32 bits = tbl[arg1 + 0xE2];
    return (bits & (1 << arg0)) != 0;
}
