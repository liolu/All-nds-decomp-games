/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202c014();  /* extern */

void func_020d9b08(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x764);
    if (temp_r1 == -1) {
        return;
    }
    func_0202c014(0, temp_r1, M2C_FIELD(arg0, s32 *, 0x768), 2);
}
