/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020a989c();              /* extern */
M2C_UNK func_020aaed4();                      /* extern */
extern M2C_UNK data_0214b9a0;

s32 func_020aa178(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
        func_020a989c(arg0 + 0x58, arg0);
    }
    if (((u32) (M2C_FIELD(&data_0214b9a0, s32 *, 0x7C) << 0x15) >> 0x1F) != 0) {
        func_020aaed4(arg0);
    }
    return 1;
}
