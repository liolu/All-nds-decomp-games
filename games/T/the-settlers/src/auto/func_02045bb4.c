#include "m2c.h"

M2C_UNK func_02042b24();   /* extern */
M2C_UNK func_02045c7c();                      /* extern */
M2C_UNK func_ov000_020af640(); /* extern */

void func_02045bb4(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    func_02042b24(arg0 + 0x58, arg2, arg3, arg4);
    func_ov000_020af640(arg0, arg1, M2C_FIELD(arg0, s16 *, 0x68), M2C_FIELD(arg0, s16 *, 0x6A));
    func_02045c7c(arg0);
}
