/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_WakeupThreadDirect(M2C_UNK *);           /* extern */
s32 func_0200e18c(M2C_UNK *);                       /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
extern s32 data_ov123_020da6f4;
extern M2C_UNK data_ov123_020da89c;

s32 func_ov123_0206c394(void) {
    s32 temp_r5;
    s32 temp_r0;

    temp_r5 = func_02010560();
    temp_r0 = func_0200e18c(&data_ov123_020da89c);
    if ((temp_r0 == 0) && (data_ov123_020da6f4 == 0)) {
        data_ov123_020da6f4 = 1;
        OS_WakeupThreadDirect(&data_ov123_020da89c);
    }
    func_02010574(temp_r5);
    return temp_r0;
}
