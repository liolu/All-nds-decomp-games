/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02010560();                            /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
extern void *data_ov123_020da660;

s32 func_ov123_02063b6c(void) {
    s32 state;
    s32 var;

    state = func_02010560();
    var   = 0;
    if (data_ov123_020da660 != NULL) {
        var = M2C_FIELD(data_ov123_020da660, s32 *, 0x2260);
    }
    func_02010574(state);
    return var;
}
