/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200a840();                         /* extern */
M2C_UNK func_0200a860();                         /* extern */
extern s32 data_0209423c;

s32 func_020081d0(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200a860((u16) data_0209423c);
            return 0;
        case 10:
            func_0200a840((u16) data_0209423c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
