/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020efba0();          /* extern */
extern s32 data_02162dec;

s32 func_020e96e4(s32 arg0, s32 *arg1) {
    if (*arg1 == 0x434F4E54) {
        func_020efba0(data_02162dec, arg0 + 0x6C, arg0 + 0x70, arg0 + 0x74);
    }
    return 0;
}
