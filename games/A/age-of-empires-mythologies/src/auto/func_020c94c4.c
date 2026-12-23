/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02005cb4();                      /* extern */
M2C_UNK func_02005cf4();                      /* extern */
M2C_UNK func_02013d4c();               /* extern */

void func_020c94c4(void *arg0) {
    void *temp_r4;

    func_02013d4c(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x1C), 0);
    func_02005cf4(M2C_FIELD(arg0, void **, 0x1C));
    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_r4, u8 *, 0x40) != 0) {
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
        if (temp_r4 != NULL) {
            func_02005cb4(temp_r4);
            func_02004634(temp_r4);
        }
    }
}
