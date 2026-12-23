/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211a3c4();                         /* extern */
M2C_UNK func_0211a3d8();                         /* extern */
extern s32 data_021693fc;

s32 func_02117b34(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0211a3c4((u16) data_021693fc);
            return 0;
        case 10:
            func_0211a3d8((u16) data_021693fc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
