/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200df7c();                           /* extern */
M2C_UNK func_0200ddf8();                            /* extern */
extern s32 data_ov123_020da6d4;

void func_ov123_0206c6bc(void) {
    if (data_ov123_020da6d4 == 0) {
        func_0200df7c();
        return;
    }
    func_0200ddf8();
}
