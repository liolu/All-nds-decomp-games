/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_02068d6c();                      /* extern */
M2C_UNK func_020c0cd8();    /* extern */
extern M2C_UNK func_02068530;

void *func_02068584(void *arg0) {
    func_020c0cd8(M2C_FIELD(arg0, s32 *, 0x38), 4, 8, &func_02068530);
    func_02068d6c(arg0);
    func_02008784(arg0);
    return arg0;
}
