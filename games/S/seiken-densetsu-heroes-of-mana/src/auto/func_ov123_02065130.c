/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02010560();
M2C_UNK func_02010574();
extern M2C_UNK data_ov123_020da664;

void func_ov123_02065130(s32 arg0) {
    M2C_UNK t;

    t                                            = func_02010560();
    M2C_FIELD(&data_ov123_020da664, s32 *, 0x28) = arg0;
    func_02010574(t);
}
