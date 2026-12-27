#include "m2c.h"

M2C_UNK func_02025b34();                         /* extern */
M2C_UNK func_0208d3d4();                      /* extern */

s32 func_0208d368(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x19);
    if (temp_r1 == 1) {
        return 0;
    }
    func_02025b34((M2C_FIELD(arg0, u8 *, 0x1B) + temp_r1) - 1);
    func_0208d3d4(arg0);
    return 1;
}
