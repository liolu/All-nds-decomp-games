/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02012a64();                              /* extern */
M2C_UNK func_02025e3c();    /* extern */
extern s32 data_0205d598;
extern s32 data_0205d5b4;

void func_02011660(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if ((arg2 == 0x40) && (arg0 == 0)) {
        func_02025e3c(arg1, func_02012a64(), 0x40);
        data_0205d5b4 = 1;
        if (M2C_FIELD(func_02012a64(), u8 *, 0x36) != 0) {
            data_0205d598 = 1;
        }
    }
}
