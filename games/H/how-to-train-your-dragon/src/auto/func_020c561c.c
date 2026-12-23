/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c31b8();                         /* extern */
M2C_UNK func_020c31cc();                         /* extern */
extern s32 data_0210fb04;

s32 func_020c561c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020c31b8((u16) data_0210fb04);
            return 0;
        case 10:
            func_020c31cc((u16) data_0210fb04);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
