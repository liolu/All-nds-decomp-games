#include "m2c.h"

M2C_UNK func_0200f4fc();             /* extern */
M2C_UNK func_020c8dd0();             /* extern */

void func_02017410(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x288) = (s32) M2C_FIELD(arg0, s32 *, 0x2E4);
    func_0200f4fc(arg0, 0x2E);
    func_020c8dd0(arg0, 0x10);
}
