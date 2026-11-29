/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010910();                            /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */

void func_ov123_020c2544(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_ov123_020c3374(9);
    func_02010910();
}
