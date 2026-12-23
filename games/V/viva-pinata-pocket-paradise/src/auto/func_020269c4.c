/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020aeb6c;

s32 func_020269c4(s32 arg0, s32 arg1, s16 *arg2) {
    s32 var_r3;
    void *temp_r4;

    var_r3  = 0;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020aeb6c + ((arg0 - 0x1A9) * 4)));
    if (temp_r4 != NULL) {
        switch (arg1) {                             /* irregular */
            case 0:
                var_r3 = 1;
                *arg2  = (s16) M2C_FIELD(temp_r4, u16 *, 0xA);
                break;
            case 1:
                var_r3 = 1;
                *arg2  = M2C_FIELD(temp_r4, s16 *, 8);
                break;
        }
    }
    return var_r3;
}
