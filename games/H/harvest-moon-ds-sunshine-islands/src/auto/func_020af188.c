#include "m2c.h"

M2C_UNK func_0201d288();                         /* extern */
M2C_UNK func_0201d2a4();                         /* extern */
extern s32 data_02155bf4;

s32 func_020af188(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0201d288((u16) data_02155bf4);
            return 0;
        case 10:
            func_0201d2a4((u16) data_02155bf4);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
