/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d5258();                         /* extern */
M2C_UNK func_020d5274();                         /* extern */
extern s32 data_0211791c;

s32 func_020d2fec(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020d5258((u16) data_0211791c);
            return 0;
        case 10:
            func_020d5274((u16) data_0211791c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
