/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02090c74();                         /* extern */
M2C_UNK func_02090c88();                         /* extern */
extern s32 data_020d5b9c;

s32 func_0208eb14(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02090c74((u16) data_020d5b9c);
            return 0;
        case 10:
            func_02090c88((u16) data_020d5b9c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
