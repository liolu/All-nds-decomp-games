/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0225c718();                      /* extern */
void *func_ov003_022a2ad8();                        /* extern */

void func_ov003_02299fcc(void *arg0) {
    u8 temp_r0;

    if (arg0 == NULL) {
        return;
    }
    func_ov003_0225c718();
    if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x14);
    if ((temp_r0 != 0) && (temp_r0 != 2) && (temp_r0 != 3)) {
        return;
    }
    func_ov003_022a2ad8();
}
