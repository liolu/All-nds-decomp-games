/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200c884(M2C_UNK);                     /* extern */
M2C_UNK func_0200c854(s32);                      /* extern */
M2C_UNK func_02007bc4(s32);                         /* extern */
extern s32 data_ov123_020e4708;

void func_ov123_020ca49c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = func_0200c884(1);
    if (*arg0 == 0) {
        return;
    }
    func_02007bc4(data_ov123_020e4708);
    func_0200c854(temp_r4);
    *arg0 = 0;
}
