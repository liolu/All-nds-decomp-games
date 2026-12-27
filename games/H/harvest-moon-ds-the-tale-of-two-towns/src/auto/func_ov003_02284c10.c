/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027740();                      /* extern */
M2C_UNK func_ov003_02282b68();                      /* extern */
void *func_ov003_02283298();                        /* extern */

void func_ov003_02284c10(void *arg0) {
    void *temp_r4;

    temp_r4 = func_ov003_02283298();
    if (M2C_FIELD(arg0, u16 *, 0) != 0x12) {
        return;
    }
    M2C_FIELD(temp_r4, u16 *, 0x24) = (u16) M2C_FIELD(arg0, u16 *, 2);
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        func_ov003_02282b68();
    }
    func_02027740(temp_r4 + 4);
}
