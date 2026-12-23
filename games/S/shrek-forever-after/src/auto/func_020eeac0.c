/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ee9f0();         /* extern */
M2C_UNK func_020eed08();                            /* extern */
extern M2C_UNK data_0214f580;
extern M2C_UNK func_020eecfc;

s32 func_020eeac0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020ee9f0(arg0, &func_020eecfc, 0);
    M2C_FIELD(&data_0214f580, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_020eed08();
    }
    return M2C_FIELD(&data_0214f580, s32 *, 0x10);
}
