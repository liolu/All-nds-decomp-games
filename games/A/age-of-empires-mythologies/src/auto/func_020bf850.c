/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005cf4();                      /* extern */
M2C_UNK func_02013d4c();               /* extern */
M2C_UNK func_02014474();                    /* extern */
s32 func_0201447c();                             /* extern */
M2C_UNK func_020ccc38();                 /* extern */

void func_020bf850(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        if (func_0201447c() < 0x1F) {
            temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
            func_02014474(temp_r4, func_0201447c(temp_r4) + 1);
        }
        func_02005cf4(M2C_FIELD(arg0, void **, 0x18));
        func_02013d4c(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x1C), 0);
    }
    func_020ccc38(arg0, 1);
}
