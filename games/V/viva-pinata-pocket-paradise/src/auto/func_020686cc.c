/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b6a08;

s32 func_020686cc(s32 arg0, s32 arg1, s32 *arg2) {
    s32 var_r3;
    void *temp_r0;

    var_r3  = 0;
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020b6a08 + ((arg0 - 0xA4) * 4)));
    if (temp_r0 != NULL) {
        switch (arg1) {                             /* irregular */
            case 2:
                var_r3 = 1;
                *arg2  = (s32) M2C_FIELD(temp_r0, u16 *, 0xC);
                break;
            case 7:
                var_r3 = 1;
                *arg2  = (s32) M2C_FIELD(temp_r0, u8 *, 0xE);
                break;
        }
    }
    return var_r3;
}
