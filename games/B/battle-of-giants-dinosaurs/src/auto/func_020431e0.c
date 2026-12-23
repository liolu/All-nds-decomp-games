/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204537c();                         /* extern */
M2C_UNK func_02045390();                         /* extern */
extern s32 data_020c459c;

s32 func_020431e0(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0204537c((u16) data_020c459c);
            return 0;
        case 10:
            func_02045390((u16) data_020c459c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
