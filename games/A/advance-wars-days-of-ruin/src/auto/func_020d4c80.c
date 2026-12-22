#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
M2C_UNK func_01ffaa0c();                         /* extern */

void func_020d4c80(void *arg0) {
    func_01ffaa0c((u16) M2C_FIELD(arg0, s32 *, 0x5C));
    func_01ffa6fc(arg0);
}
