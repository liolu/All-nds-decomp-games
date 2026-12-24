#include "m2c.h"

M2C_UNK func_020915f4();                            /* extern */

void func_02090d20(void *arg0, s16 arg1) {
    func_020915f4();
    M2C_FIELD(arg0, s16 *, 0x624) = arg1;
}
