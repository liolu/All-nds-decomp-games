/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0211944c();                         /* extern */
M2C_UNK func_0211946c();                         /* extern */
extern s32 data_022d9e7c;

s32 func_021166a4(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0211946c((u16) data_022d9e7c);
            return 0;
        case 10:
            func_0211944c((u16) data_022d9e7c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
