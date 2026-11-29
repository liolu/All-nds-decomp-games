/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_02038660[];

s32 func_0200dff4(void *, s32);

void func_ov123_0207749c(u32 arg0) {
    if (arg0 >= 0x20) {
        return;
    }
    func_0200dff4((void *) data_02038660[1], arg0);
}
