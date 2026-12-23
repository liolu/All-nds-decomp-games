/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020c781c();                            /* extern */
M2C_UNK func_020c7868();                            /* extern */
void *func_ov003_0214c458();                        /* extern */
M2C_UNK func_ov003_02159338();                      /* extern */
M2C_UNK func_ov003_02159350();                      /* extern */

void func_ov003_0214d814(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_ov003_0214c458();
    if (temp_r0 == NULL) {
        return;
    }
    func_020c781c();
    func_ov003_02159338();
    func_020c7868();
    func_ov003_02159350();
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    if (arg0 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 1;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 3;
}
