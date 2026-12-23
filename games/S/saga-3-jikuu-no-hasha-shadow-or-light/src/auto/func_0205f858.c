/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa32c();    /* extern */
extern M2C_UNK data_01ffecd0;
extern s32 data_02148910;

s32 func_0205f858(void) {
    if (data_02148910 != 0) {
        func_01ffa32c(&data_01ffecd0, data_02148910, 0x2713, 0);
        return 1;
    }
    return 0;
}
