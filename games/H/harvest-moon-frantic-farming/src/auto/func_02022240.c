#include "m2c.h"

M2C_UNK func_0201ece8();                         /* extern */
M2C_UNK func_0201ed04();                         /* extern */
extern s32 data_020fb3e4;

s32 func_02022240(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0201ece8((u16) data_020fb3e4);
            return 0;
        case 10:
            func_0201ed04((u16) data_020fb3e4);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
