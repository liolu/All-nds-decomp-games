/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ab230(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern void *data_ov123_020dfa7c;

void func_ov123_020ab9ec(void) {
    M2C_UNK var_r0;

    if (M2C_FIELD(data_ov123_020dfa7c, u8 *, 0x11D) != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_ov123_020ab230(var_r0);
    func_ov123_020bf32c(1);
}
