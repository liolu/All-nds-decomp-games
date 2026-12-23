/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ccb8();                         /* extern */
M2C_UNK func_0208cccc();                         /* extern */
extern s32 data_020c8fa4;

s32 func_0208f308(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0208ccb8((u16) data_020c8fa4);
            return 0;
        case 10:
            func_0208cccc((u16) data_020c8fa4);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
