/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e008();                             /* extern */
M2C_UNK func_0204b414();                    /* extern */
M2C_UNK func_0204e7a8();                            /* extern */
extern M2C_UNK data_020c3bb8;

void func_0204ee58(s32 arg0) {
    s32 temp_r0;

    if (func_0200e008(8) != 0) {
        temp_r0                                = M2C_FIELD(&data_020c3bb8, s32 *, 0x14) + arg0;
        M2C_FIELD(&data_020c3bb8, s32 *, 0x14) = temp_r0;
        func_0204b414(temp_r0, 0);
        func_0204e7a8();
    }
}
