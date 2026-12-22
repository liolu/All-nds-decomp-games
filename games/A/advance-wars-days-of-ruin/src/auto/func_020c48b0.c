#include "m2c.h"

M2C_UNK func_01ffa8c4();             /* extern */
M2C_UNK func_020c4954();                         /* extern */
M2C_UNK func_020c4ad8();                         /* extern */
s32 func_020c4b6c();                             /* extern */

void func_020c48b0(void *arg0) {
    if (func_020c4b6c(M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
        func_020c4954(M2C_FIELD(arg0, s32 *, 0x34));
        func_020c4ad8(M2C_FIELD(arg0, s32 *, 0x38));
        return;
    }
    func_01ffa8c4(arg0, 1);
}
