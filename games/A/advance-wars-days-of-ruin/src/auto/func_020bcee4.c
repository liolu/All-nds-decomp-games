#include "m2c.h"

M2C_UNK func_020a33f0();                /* extern */
M2C_UNK func_020a34a8();                         /* extern */
M2C_UNK func_020a34f4();                         /* extern */
M2C_UNK func_020c0a88();                            /* extern */
M2C_UNK func_020cfd28();                            /* extern */

void func_020bcee4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5C);
    func_020a34a8(temp_r4);
    func_020a34f4(temp_r4);
    func_020a33f0(temp_r4, 0);
    func_020c0a88();
    func_020cfd28();
}
