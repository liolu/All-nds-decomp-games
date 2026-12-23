/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b69bc;

s32 func_02068778(s32 arg0, s32 arg1, s32 *arg2) {
    s32 var_r3;
    void *temp_r0;

    var_r3  = 0;
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020b69bc + ((arg0 - 0x9D) * 4)));
    if (temp_r0 != NULL) {
        switch (arg1) {                             /* irregular */
            case 2:
                var_r3 = 1;
                *arg2  = (s32) M2C_FIELD(temp_r0, u16 *, 0x10);
                break;
            case 7:
                var_r3 = 1;
                *arg2  = (s32) M2C_FIELD(temp_r0, u8 *, 0x12);
                break;
        }
    }
    return var_r3;
}
