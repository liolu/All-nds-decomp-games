#include "m2c.h"

M2C_UNK func_02024418();                         /* extern */
M2C_UNK func_02024434();                         /* extern */
extern s32 data_020eb47c;

s32 func_020202fc(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02024418((u16) data_020eb47c);
            return 0;
        case 10:
            func_02024434((u16) data_020eb47c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
