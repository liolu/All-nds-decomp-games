#include "m2c.h"

M2C_UNK func_02000b9c();                         /* extern */
s32 func_0210a11c();                                /* extern */
M2C_UNK func_0210a15c();                            /* extern */
extern s32 data_02153838;

s32 func_0210a0e0(s32 arg0) {
    func_02000b9c(0x02000C2C);
    if (data_02153838 != 0) {
        return 0;
    }
    data_02153838 = arg0;
    func_0210a15c();
    return func_0210a11c();
}
