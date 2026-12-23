/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015e78();                      /* extern */
M2C_UNK func_02018a20();                            /* extern */
M2C_UNK func_02018a8c();                  /* extern */

void func_020189fc(void *arg0, void *arg1) {
    func_02018a20();
    M2C_FIELD(arg0, void **, 0x80) = arg1;
    func_02015e78(M2C_FIELD(arg0, void **, 0x80));
    func_02018a8c(arg0, M2C_FIELD(arg1, u8 *, 0xE));
}
