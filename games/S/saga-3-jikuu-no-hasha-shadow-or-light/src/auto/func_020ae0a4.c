/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02016938();                            /* extern */
extern s32 data_021155d4;
extern s32 data_02146f74;

s32 func_020ae0a4(void) {
    if (data_02146f74 != 0) {
        func_02016938();
        data_021155d4 |= data_02146f74;
        data_02146f74 = 0;
        return 1;
    }
    return 0;
}
