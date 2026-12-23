/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014280();                         /* extern */
M2C_UNK func_020142c8();                         /* extern */
extern M2C_UNK data_020647fc;

s32 func_020189a8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02014280((u16) M2C_FIELD(&data_020647fc, s32 *, 4));
            return 0;
        case 10:
            func_020142c8((u16) M2C_FIELD(&data_020647fc, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
