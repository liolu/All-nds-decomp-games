/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02050114();                         /* extern */
M2C_UNK func_02050134();                         /* extern */
extern s32 data_02163d54;

s32 func_02053644(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02050134((u16) data_02163d54);
            return 0;
        case 10:
            func_02050114((u16) data_02163d54);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
