/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02039288();                         /* extern */
M2C_UNK func_020493a4();                            /* extern */

void func_020492d4(void *arg0) {
    func_020493a4();
    func_02039288(M2C_FIELD(arg0, s32 *, 4));
}
