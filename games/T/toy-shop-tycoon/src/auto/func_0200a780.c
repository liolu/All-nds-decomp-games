#include "m2c.h"

M2C_UNK func_0200c858();                         /* extern */
M2C_UNK func_0200c874();                         /* extern */
extern s32 data_02083a3c;

s32 func_0200a780(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200c858((u16) data_02083a3c);
            return 0;
        case 10:
            func_0200c874((u16) data_02083a3c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
