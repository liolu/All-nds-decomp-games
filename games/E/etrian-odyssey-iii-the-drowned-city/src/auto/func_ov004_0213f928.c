/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov004_0213e5d4();                        /* extern */
M2C_UNK func_ov004_0213f7a4();                      /* extern */
M2C_UNK func_ov004_0213f82c();       /* extern */

s32 func_ov004_0213f928(void) {
    void *temp_r0;

    temp_r0 = func_ov004_0213e5d4();
    if (M2C_FIELD(temp_r0, s32 *, 0x68) == 0) {
        return 0;
    }
    func_ov004_0213f82c(temp_r0, 0);
    func_ov004_0213f7a4();
    return 0;
}
