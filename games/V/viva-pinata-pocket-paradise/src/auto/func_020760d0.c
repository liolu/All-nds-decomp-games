/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02076050();                                /* extern */
s16 func_020760c0();                                /* extern */
extern M2C_UNK data_020ca464;
extern M2C_UNK data_020cbc44;

s16 func_020760d0(s32 arg0) {
    s32 temp_r0;

    if (M2C_FIELD(&data_020cbc44, s8 *, 0x18) == 0) {
        return func_020760c0();
    }
    if (arg0 != 0) {
        temp_r0 = func_02076050();
        if (temp_r0 >= 0) {
            return (s16) (u16) * ((M2C_UNK *) ((s8 *) &data_020ca464 + (0xC * temp_r0)));
        }
    }
    return 0;
}
