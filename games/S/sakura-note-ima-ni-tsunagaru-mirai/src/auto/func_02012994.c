#include "m2c.h"

M2C_UNK func_02015c90();                         /* extern */
M2C_UNK func_02015cac();                         /* extern */
extern s32 data_020a7e7c;

s32 func_02012994(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02015c90((u16) data_020a7e7c);
            return 0;
        case 10:
            func_02015cac((u16) data_020a7e7c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
