/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0204d6d0();                  /* extern */
s32 func_0205a200(); /* extern */
extern M2C_UNK data_021485cc;
extern M2C_UNK data_0214e29c;

s32 func_020b9a9c(s32 arg0) {
    s32 sp4;

    if ((func_0205a200(&data_021485cc, 6, &sp4, 0, 1) != 0) &&
        (func_0204d6d0(&data_0214e29c, (s32) (sp4 << 8) >> 0x14) != 0) && (func_0204d6d0(arg0 + 0x577C, 0x428) != 0)) {
        return 1;
    }
    return 0;
}
