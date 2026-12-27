#include "m2c.h"

M2C_UNK func_02132db4(u16);                         /* extern */
M2C_UNK func_02132dd0(u16);                         /* extern */
extern s32 data_022d27e8;

s32 func_02130c84(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02132db4((u16) data_022d27e8);
            return 0;
        case 10:
            func_02132dd0((u16) data_022d27e8);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
