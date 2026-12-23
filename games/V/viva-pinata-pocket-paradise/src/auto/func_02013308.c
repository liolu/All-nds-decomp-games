/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011674();                         /* extern */
extern M2C_UNK data_020bb624;

void func_02013308(u8 arg0) {
    if (arg0 != M2C_FIELD(&data_020bb624, u8 *, 0)) {
        if (arg0 == 0) {
            if (M2C_FIELD(&data_020bb624, s32 *, 0x30) != 0) {
                func_02011674(2);
            } else {
                func_02011674(1);
            }
        } else if (arg0 == 1) {
            func_02011674(7);
        }
        M2C_FIELD(&data_020bb624, u8 *, 0) = arg0;
    }
}
