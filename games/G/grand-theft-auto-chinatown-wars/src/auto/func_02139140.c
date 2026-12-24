/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213bc94();                         /* extern */
M2C_UNK func_0213bca8();                         /* extern */
extern s32 data_021fb43c;

s32 func_02139140(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0213bc94((u16) data_021fb43c);
            return 0;
        case 10:
            func_0213bca8((u16) data_021fb43c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
