/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1988();                         /* extern */
s32 func_020a1a48();                                /* extern */
s32 func_020bf974();                       /* extern */
s32 func_020bf9a8();                       /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov070_02226518(void) {
    if (func_020bf974(&data_021ebfe9) != 0) {
        return 1;
    }
    if (func_020bf9a8(&data_021ebfe9) != 0) {
        return 1;
    }
    func_020a1988(0);
    return func_020a1a48();
}
