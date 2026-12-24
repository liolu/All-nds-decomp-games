#include "m2c.h"

M2C_UNK func_02050148();                            /* extern */
M2C_UNK func_02050520(void *);                      /* extern */

void func_02050198(void *arg0) {
    func_02050148();
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    func_02050520(arg0);
}
