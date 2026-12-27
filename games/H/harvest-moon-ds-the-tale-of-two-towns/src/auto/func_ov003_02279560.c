/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022634e0();                /* extern */
M2C_UNK func_ov003_0226352c();                   /* extern */
M2C_UNK func_ov003_02263a98();                      /* extern */
M2C_UNK func_ov003_02265780();                   /* extern */
M2C_UNK func_ov003_02265c84();                   /* extern */

void func_ov003_02279560(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_ov003_0226352c(M2C_FIELD(arg0, s32 *, 0));
    func_ov003_02265c84(M2C_FIELD(arg0, s32 *, 0xC));
    func_ov003_02265780(M2C_FIELD(arg0, s32 *, 0x10));
    func_ov003_022634e0(arg0);
    func_ov003_02263a98();
}
