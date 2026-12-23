/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e008();                             /* extern */
M2C_UNK func_0204b414();                    /* extern */
M2C_UNK func_0204e7d8();                            /* extern */
extern M2C_UNK data_020c3bb8;

void func_0204ee80(s32 arg0) {
    s32 temp_r0;

    if (func_0200e008(9) != 0) {
        temp_r0                                = M2C_FIELD(&data_020c3bb8, s32 *, 0x40) + arg0;
        M2C_FIELD(&data_020c3bb8, s32 *, 0x40) = temp_r0;
        func_0204b414(temp_r0, 1);
        func_0204e7d8();
    }
}
