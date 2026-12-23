/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02108fd4();                 /* extern */
M2C_UNK func_02113fb0();                         /* extern */
M2C_UNK func_02114354();                      /* extern */
M2C_UNK func_021143a8();                      /* extern */
M2C_UNK func_02115054();                      /* extern */

s32 func_020e1b54(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1130) == 1) {
        func_02115054(arg0 + 0x19D4);
        func_02108fd4(arg0 + 0x19D4, 0x20);
    }
    func_02114354(arg0 + 0x1BF8);
    if (M2C_FIELD(arg0, s32 *, 0x1C10) == 1) {
        func_021143a8(arg0 + 0x1BF8);
        return 0;
    }
    func_021143a8(arg0 + 0x1BF8);
    func_02113fb0(0xA);
    return 1;
}
