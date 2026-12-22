/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02019520();                            /* extern */
M2C_UNK func_02019544();                            /* extern */
extern M2C_UNK data_0207d5c4;

void func_02019550(void) {
    if (M2C_FIELD(&data_0207d5c4, u8 *, 2) == 0) {
        func_02019544();
    }
    M2C_FIELD(&data_0207d5c4, u8 *, 2) = 1U;
    func_02019520();
}
