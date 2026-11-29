/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0203a44c[];

s32 func_0200deac(void *, s32);

void func_ov123_02073328(u32 arg0) {
    if (arg0 >= 0x20) {
        return;
    }
    func_0200deac((void *) data_0203a44c[1], arg0);
}
