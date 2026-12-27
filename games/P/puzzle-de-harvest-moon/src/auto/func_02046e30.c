#include "m2c.h"

M2C_UNK func_02048dd8();                         /* extern */
M2C_UNK func_02048df4();                         /* extern */
extern s32 data_020788fc;

s32 func_02046e30(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02048dd8((u16) data_020788fc);
            return 0;
        case 10:
            func_02048df4((u16) data_020788fc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
