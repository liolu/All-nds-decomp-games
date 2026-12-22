/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02010d40();                            /* extern */
extern s32 data_020ef1b8;

s32 func_02010d84(void) {
    s32 temp_r0;

    func_02010d40();
    temp_r0       = data_020ef1b8;
    data_020ef1b8 = 0;
    return temp_r0;
}
