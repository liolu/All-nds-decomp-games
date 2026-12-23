/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f0390();                         /* extern */
extern s32 data_02162dec;

s32 func_020dd834(s32 arg0, s32 *arg1) {
    if (*arg1 == 0x444F4E45) {
        func_020f0390(data_02162dec);
    }
    return 0;
}
