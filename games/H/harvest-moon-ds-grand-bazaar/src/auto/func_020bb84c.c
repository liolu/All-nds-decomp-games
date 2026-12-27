#include "m2c.h"

M2C_UNK func_020b7a80();                         /* extern */
M2C_UNK func_020b7a9c();                         /* extern */
extern s32 data_022740e4;

s32 func_020bb84c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020b7a80((u16) data_022740e4);
            return 0;
        case 10:
            func_020b7a9c((u16) data_022740e4);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
