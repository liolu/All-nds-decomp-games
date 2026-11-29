/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_ov123_02076bb4(s32, s32, s32, void *, s32);
s32 func_ov123_02077154(s32 a, s32 b, ...) {
    return func_ov123_02076bb4(a, 0xffff, 0x1002, &b, 4) != -1;
}
