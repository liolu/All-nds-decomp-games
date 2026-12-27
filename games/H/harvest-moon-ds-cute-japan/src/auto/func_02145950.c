/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214dbe8();  /* extern */
s32 func_0214df00();                                /* extern */
M2C_UNK func_0214df2c();                         /* extern */
M2C_UNK func_0214dfbc();                     /* extern */

void func_02145950(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0214dbe8(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_0214df00();
    func_0214dfbc(1);
    func_0214df2c(temp_r4);
}
