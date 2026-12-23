/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093e1c();                         /* extern */
s32 func_0209502c();                                /* extern */
extern s32 data_020c59b0;
extern s32 data_020c71a4;
extern s32 data_020c71a8;

s32 func_020843bc(void) {
    if (data_020c59b0 == 0) {
        if (((3 & data_020c71a8) == 1) && (func_0209502c() != 0x12)) {
            func_02093e1c(0xA);
        }
    } else if (data_020c71a4 == 0) {
        data_020c71a4 = data_020c59b0;
    }
    return data_020c59b0;
}
