/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02076a7c();                         /* extern */
M2C_UNK func_02076a9c();                         /* extern */
extern s32 data_022ba2bc;

s32 func_02072f10(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02076a9c((u16) data_022ba2bc);
            return 0;
        case 10:
            func_02076a7c((u16) data_022ba2bc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
