#include "m2c.h"

M2C_UNK func_ov004_02158988();                /* extern */

void func_ov004_021560ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        return;
    }
    func_ov004_02158988(arg0 + 0x14);
}
