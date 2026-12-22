#include "m2c.h"

s32 func_02008618();                          /* extern */
M2C_UNK func_020c87b4();                            /* extern */

void func_02008550(void *arg0) {
    func_020c87b4();
    M2C_FIELD(arg0, s32 *, 0xBC) = func_02008618(arg0);
}
