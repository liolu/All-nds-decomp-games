/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02082b40();                        /* extern */
M2C_UNK func_02082bcc();                            /* extern */
M2C_UNK func_0208498c();                    /* extern */
extern s32 data_020c3210;

s32 func_0203545c(void) {
    s32 temp_r0;

    if (data_020c3210 != 0) {
        func_02082bcc();
    }
    temp_r0       = func_02082b40(0x9A0, 0x3B);
    data_020c3210 = temp_r0;
    func_0208498c(temp_r0, 0x9A0);
    return 1;
}
