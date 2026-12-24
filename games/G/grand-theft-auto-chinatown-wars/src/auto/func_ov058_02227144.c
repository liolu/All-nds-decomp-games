/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov058_02227160();                      /* extern */

void func_ov058_02227144(void *arg0) {
    func_ov058_02227160();
    if (M2C_FIELD(arg0, u8 *, 0x188) == 1) {
        func_02016c80(arg0 + 0xF4);
    }
}
