/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204ff00();                         /* extern */
M2C_UNK func_0204ff14();                         /* extern */
extern s32 data_020b2b84;

s32 func_02052298(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0204ff00((u16) data_020b2b84);
            return 0;
        case 10:
            func_0204ff14((u16) data_020b2b84);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
