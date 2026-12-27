/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02017260();                         /* extern */
M2C_UNK func_020172d0();                         /* extern */
extern M2C_UNK data_0205fd00;

s32 func_0201c5b0(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02017260((u16) M2C_FIELD(&data_0205fd00, s32 *, 4));
            return 0;
        case 10:
            func_020172d0((u16) M2C_FIELD(&data_0205fd00, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
