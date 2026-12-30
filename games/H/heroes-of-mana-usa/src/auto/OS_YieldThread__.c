/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_YieldThread();                           /* extern */
M2C_UNK OS_Sleep();                            /* extern */
extern s32 data_ov123_020df1d4;

void OS_YieldThread__(void) {
    if (data_ov123_020df1d4 == 0) {
        OS_YieldThread();
        return;
    }
    OS_Sleep();
}
