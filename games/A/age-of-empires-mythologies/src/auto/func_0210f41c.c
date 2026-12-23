/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f430();                            /* extern */
extern s32 data_02163328;

s32 func_0210f41c(void) {
    s32 temp_r0;

    func_0210f430();
    temp_r0       = data_02163328;
    data_02163328 = 0;
    return temp_r0;
}
