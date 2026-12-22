#include "m2c.h"

M2C_UNK func_01ff9a74();                         /* extern */
M2C_UNK func_02097358();                         /* extern */

void func_02097390(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x74);
    func_01ff9a74(temp_r4 + 0x14);
    func_02097358(temp_r4);
}
