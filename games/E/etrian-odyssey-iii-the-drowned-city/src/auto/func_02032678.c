/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201ee58();                            /* extern */
M2C_UNK func_02032c68();                            /* extern */
extern M2C_UNK *data_020e56f4;
extern M2C_UNK *data_020e56f8;
extern M2C_UNK *data_020e56fc;
extern M2C_UNK *data_020e5700;
extern M2C_UNK func_020325d0;
extern M2C_UNK func_02032610;
extern M2C_UNK func_02032628;
extern M2C_UNK func_02032660;

s32 func_02032678(void) {
    func_0201ee58();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
    data_020e56f4       = &func_020325d0;
    data_020e56f8       = &func_02032610;
    data_020e56fc       = &func_02032628;
    data_020e5700       = &func_02032660;
    func_02032c68();
    return 1;
}
