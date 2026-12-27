/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02260c68();           /* extern */
s32 *func_ov003_022657d8();                      /* extern */
M2C_UNK func_ov003_0226594c();          /* extern */

void func_ov003_02260c98(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = *func_ov003_022657d8(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 2, temp_r4, M2C_FIELD(arg0, s32 *, 0x494));
    func_ov003_0226594c(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_ov003_02260c68(arg0, temp_r4);
}
