/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077e3c();                            /* extern */
M2C_UNK func_02081e2c();                         /* extern */

void func_0200c404(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02077e3c();
    }
    func_02081e2c(*M2C_FIELD(arg0, s32 **, 0x1C));
    func_02081e2c(*M2C_FIELD(arg0, s32 **, 0x20));
}
