/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200d0d0();                         /* extern */
M2C_UNK func_0200d140();                         /* extern */
extern M2C_UNK data_02078a38;

s32 func_0200b474(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200d0d0((u16) M2C_FIELD(&data_02078a38, s32 *, 4));
            return 0;
        case 10:
            func_0200d140((u16) M2C_FIELD(&data_02078a38, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
