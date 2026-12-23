/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02086504();                 /* extern */
M2C_UNK func_02093e1c();                         /* extern */
M2C_UNK func_020941d8();                      /* extern */
M2C_UNK func_0209422c();                      /* extern */
M2C_UNK func_020952b4();                      /* extern */

s32 func_02060158(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1130) == 1) {
        func_020952b4(arg0 + 0x19D4);
        func_02086504(arg0 + 0x19D4, 0x20);
    }
    func_020941d8(arg0 + 0x1BF8);
    if (M2C_FIELD(arg0, s32 *, 0x1C10) == 1) {
        func_0209422c(arg0 + 0x1BF8);
        return 0;
    }
    func_0209422c(arg0 + 0x1BF8);
    func_02093e1c(0xA);
    return 1;
}
