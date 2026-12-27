/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02152658();                         /* extern */
M2C_UNK func_02152678();                         /* extern */
extern s32 data_022ef17c;

s32 func_0215079c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02152678((u16) data_022ef17c);
            return 0;
        case 10:
            func_02152658((u16) data_022ef17c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
