#include "m2c.h"

M2C_UNK func_0200fe24();                         /* extern */
M2C_UNK func_0200fe40();                         /* extern */
extern s32 data_0212fbfc;

s32 func_0200bd28(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200fe24((u16) data_0212fbfc);
            return 0;
        case 10:
            func_0200fe40((u16) data_0212fbfc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
