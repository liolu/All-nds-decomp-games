/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200cae4();                         /* extern */
M2C_UNK func_0200cb54();                         /* extern */
extern M2C_UNK data_020ef858;

s32 func_0200a760(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200cae4((u16) M2C_FIELD(&data_020ef858, s32 *, 4));
            return 0;
        case 10:
            func_0200cb54((u16) M2C_FIELD(&data_020ef858, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
