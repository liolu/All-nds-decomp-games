/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02083b3c();                         /* extern */
M2C_UNK func_02083b5c();                         /* extern */
extern s32 data_0226f6fc;

s32 func_02080cc8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02083b5c((u16) data_0226f6fc);
            return 0;
        case 10:
            func_02083b3c((u16) data_0226f6fc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
