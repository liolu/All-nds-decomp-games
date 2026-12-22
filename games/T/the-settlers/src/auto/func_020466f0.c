#include "m2c.h"

M2C_UNK func_02042b5c();                         /* extern */
M2C_UNK func_ov001_020af8d4(); /* extern */
M2C_UNK func_ov001_020af94c();      /* extern */

void func_020466f0(void *arg0) {
    func_02042b5c(arg0 + 0x58);
    func_ov001_020af94c(arg0, M2C_FIELD(arg0, s16 *, 0x68), M2C_FIELD(arg0, s16 *, 0x6A));
    func_ov001_020af8d4(arg0, 0, 0);
}
