#include "m2c.h"

M2C_UNK func_0202caec(void *);                      /* extern */
M2C_UNK func_0202cafc(void *, M2C_UNK);             /* extern */

void func_0202ef38(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x9D8) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x9D8) = 1;
    func_0202cafc(arg0, 0x1F);
    func_0202caec(arg0);
}
