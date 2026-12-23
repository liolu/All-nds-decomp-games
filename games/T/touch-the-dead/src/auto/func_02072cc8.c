/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053788();                 /* extern */

void func_02072cc8(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 7) != 0) {
        func_02053788(1, M2C_FIELD(arg1, void **, 0x10));
    }
    func_02053788(1, M2C_FIELD(arg1, void **, 0xC));
    func_02053788(1, arg1);
}
