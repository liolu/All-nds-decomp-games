/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff867c();                                /* extern */
extern M2C_UNK data_020c3bb8;

void func_0204f0cc(s32 arg0) {
    if (arg0 != 0) {
        if (M2C_FIELD(&data_020c3bb8, s32 *, 0x38) == 0) {
            M2C_FIELD(&data_020c3bb8, s32 *, 0x38) = func_01ff867c();
        }
    } else if (M2C_FIELD(&data_020c3bb8, s32 *, 0x24) == 0) {
        M2C_FIELD(&data_020c3bb8, s32 *, 0x24) = func_01ff867c();
    }
}
