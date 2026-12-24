/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_ov001_0221d948;

void func_ov001_02213e68(u8 *arg0, s8 *arg1) {
    s8 var_r0;

    *arg0 = M2C_FIELD(data_ov001_0221d948, u8 *, 0xA90);
    if (M2C_FIELD(data_ov001_0221d948, u8 *, 0xA90) != M2C_FIELD(data_ov001_0221d948, u8 *, 0xA91)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    *arg1                                       = var_r0;
    M2C_FIELD(data_ov001_0221d948, u8 *, 0xA91) = (u8) M2C_FIELD(data_ov001_0221d948, u8 *, 0xA90);
}
