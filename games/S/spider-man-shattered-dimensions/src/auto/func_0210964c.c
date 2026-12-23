/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02106690();                         /* extern */
M2C_UNK func_021066d8();                         /* extern */
extern M2C_UNK data_02164ea0;

s32 func_0210964c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02106690((u16) M2C_FIELD(&data_02164ea0, s32 *, 4));
            return 0;
        case 10:
            func_021066d8((u16) M2C_FIELD(&data_02164ea0, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
