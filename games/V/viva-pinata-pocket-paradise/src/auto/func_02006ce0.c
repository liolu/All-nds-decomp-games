/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a10f0;

s32 func_02006ce0(s32 arg0, s32 arg1, u32 *arg2) {
    s32 var_r3;
    void *temp_r4;

    var_r3  = 0;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020a10f0 + ((arg0 - 0x194) * 4)));
    if (temp_r4 != NULL) {
        switch (arg1) {                             /* irregular */
            case 2:
                var_r3 = 1;
                *arg2  = (u32) M2C_FIELD(temp_r4, u16 *, 0x6C);
                break;
            case 8:
                var_r3 = 1;
                *arg2  = (u32) M2C_FIELD(temp_r4, s16 *, 0xB2);
                break;
            case 7:
                var_r3 = 1;
                *arg2  = (u32) (M2C_FIELD(temp_r4, u8 *, 0x75) << 0x19) >> 0x1C;
                break;
        }
    }
    return var_r3;
}
