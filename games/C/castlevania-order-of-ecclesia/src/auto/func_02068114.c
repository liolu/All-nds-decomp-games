#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
M2C_UNK func_0206a590();                      /* extern */

void func_02068114(void *arg0) {
    func_0206a48c();
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) ^ 0x80);
    func_0206a590(arg0);
}
