/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a21c0;

s32 func_02008c44(s32 arg0, u32 arg1, s32 *arg2) {
    s32 var_r3;
    void *temp_r0;

    var_r3  = 0;
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020a21c0 + ((arg0 - 0x15F) * 4)));
    if (temp_r0 != NULL) {
        switch (arg1) {
            case 0:
            case 1:
            case 4:
            case 5:
            case 6:
                break;
            case 3:
                var_r3 = 1;
                *arg2  = (s32) M2C_FIELD(temp_r0, u16 *, 0xC);
                break;
            case 2:
                var_r3 = 1;
                *arg2  = (s32) M2C_FIELD(temp_r0, u16 *, 0xA);
                break;
            case 7:
                var_r3 = 1;
                *arg2  = (s32) M2C_FIELD(temp_r0, u8 *, 0x18);
                break;
            case 8:
                var_r3 = 1;
                *arg2  = M2C_FIELD(temp_r0, s32 *, 0x14);
                break;
        }
    }
    return var_r3;
}
