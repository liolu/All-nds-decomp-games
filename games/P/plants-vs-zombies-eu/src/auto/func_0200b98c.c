/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200e5dc();                         /* extern */
M2C_UNK func_0200e64c();                         /* extern */
extern M2C_UNK data_02100698;

s32 func_0200b98c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0200e5dc((u16) M2C_FIELD(&data_02100698, s32 *, 4));
            return 0;
        case 10:
            func_0200e64c((u16) M2C_FIELD(&data_02100698, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
