/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002010();                    /* extern */
s32 func_020a2234();                  /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020be280();   /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov073_02227550(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_02002010(arg1 + 8, 0x14);
    func_020be280(&sp0, &data_021ebfe9, arg1);
    if ((func_020a2290(&sp0, 2) != 0) && (func_020a2234(&sp0, -2) != 0)) {
        return 1;
    }
    return 0;
}
