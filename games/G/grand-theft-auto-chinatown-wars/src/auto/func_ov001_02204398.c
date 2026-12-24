/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0221524c();                   /* extern */
extern u8 data_ov001_0221d7ec;

s32 func_ov001_02204398(void) {
    if (data_ov001_0221d7ec == 0) {
        return 0;
    }
    func_ov001_0221524c(1);
    data_ov001_0221d7ec = 0;
    return 1;
}
