/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020058d0();                        /* extern */
extern M2C_UNK data_020b5240;

s32 func_0205adb8(s32 arg0, s32 arg1, s16 *arg2) {
    s32 var_r6;
    void *temp_r4;

    var_r6  = 0;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020b5240 + ((arg0 - 0x115) * 4)));
    if (temp_r4 != NULL) {
        switch (arg1) {                             /* irregular */
            case 0:
                var_r6 = 1;
                if ((arg0 == 0x141) && (func_020058d0(0xF1, 2) == 0)) {
                    *arg2 = 0x32BE;
                } else {
                    *arg2 = M2C_FIELD(temp_r4, s16 *, 0xE);
                }
                break;
            case 1:
                var_r6 = 1;
                *arg2  = M2C_FIELD(temp_r4, s16 *, 0xC);
                break;
        }
    }
    return var_r6;
}
