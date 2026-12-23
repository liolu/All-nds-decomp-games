/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ca8();                            /* extern */
extern u8 data_02153c88;

s32 func_02001dd8(void) {
    if (data_02153c88 == 0) {
        func_02001ca8();
    }
    return 1;
}
