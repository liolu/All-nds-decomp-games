#include "m2c.h"

M2C_UNK func_0200edec();                         /* extern */
M2C_UNK func_0200ee08();                         /* extern */
extern s32 data_020f8bbc;

s32 func_0200c1a4(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200edec((u16) data_020f8bbc);
            return 0;
        case 10:
            func_0200ee08((u16) data_020f8bbc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
