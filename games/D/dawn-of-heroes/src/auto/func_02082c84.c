/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02082dfc();                             /* extern */
s32 func_02082ff4();                       /* extern */
extern void *data_020a7110;
extern M2C_UNK data_020a7148;
extern M2C_UNK data_020c71a0;

s32 func_02082c84(void) {
    s32 temp_r0;

    temp_r0 = func_02082dfc(M2C_FIELD(data_020a7110, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_020c71a0, s32 *, 0xC) = func_02082ff4(&data_020a7148);
    }
    return temp_r0;
}
