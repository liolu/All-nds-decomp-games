/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d6d0();                  /* extern */
M2C_UNK func_020a58c8();              /* extern */
s32 func_020a6ee8();                             /* extern */
s32 func_020b1d28();                   /* extern */
extern s32 data_02148910;
extern M2C_UNK data_0214ba10;
extern M2C_UNK data_0214e29c;

s32 func_020a5878(s32 arg0) {
    func_020a58c8(&data_0214ba10, arg0);
    if (func_020a6ee8(data_02148910) != 2) {
        return func_020b1d28(0, arg0, arg0);
    }
    if (func_0204d6d0(&data_0214e29c, 0x161) != 0) {
        return 1;
    }
    return func_020b1d28(0, arg0, arg0);
}
