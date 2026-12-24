/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212bc30();                 /* extern */
M2C_UNK func_021357f0();                         /* extern */
M2C_UNK func_02135b94();                      /* extern */
M2C_UNK func_02135be8();                      /* extern */
M2C_UNK func_021369c0();                      /* extern */

s32 func_0210ada8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1130) == 1) {
        func_021369c0(arg0 + 0x19D4);
        func_0212bc30(arg0 + 0x19D4, 0x20);
    }
    func_02135b94(arg0 + 0x1BF8);
    if (M2C_FIELD(arg0, s32 *, 0x1C10) == 1) {
        func_02135be8(arg0 + 0x1BF8);
        return 0;
    }
    func_02135be8(arg0 + 0x1BF8);
    func_021357f0(0xA);
    return 1;
}
