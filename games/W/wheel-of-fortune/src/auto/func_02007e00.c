/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02029f78();                    /* extern */
s32 func_02029fdc();                             /* extern */
M2C_UNK func_020ad9f8();                   /* extern */
M2C_UNK func_020ada34();                   /* extern */
extern M2C_UNK data_020e6bd0;
extern M2C_UNK data_020e6be8;

void func_02007e00(s32 arg0) {
    func_020ad9f8(&data_020e6bd0);
    if (arg0 == 0) {
        func_020ada34(&data_020e6bd0);
        return;
    }
    func_02029f78(*((M2C_UNK *) ((s8 *) &data_020e6be8 + (0x14 * func_02029fdc(arg0)))), arg0);
    func_020ada34(&data_020e6bd0);
}
