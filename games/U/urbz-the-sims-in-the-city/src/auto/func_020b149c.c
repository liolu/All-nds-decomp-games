/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b1684();                            /* extern */
M2C_UNK func_020b16dc();                            /* extern */
extern void *data_0214a154;

void func_020b149c(s32 arg0) {
    if (arg0 == M2C_FIELD(data_0214a154, s32 *, 0xA4)) {
        return;
    }
    func_020b1684();
    M2C_FIELD(data_0214a154, s32 *, 0xA4) = arg0;
    func_020b16dc();
}
