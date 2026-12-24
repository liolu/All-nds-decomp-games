/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02093220();                      /* extern */

void *func_020968d0(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x8C), arg0 + 0x8C);
    func_02093220(arg0);
    return arg0;
}
