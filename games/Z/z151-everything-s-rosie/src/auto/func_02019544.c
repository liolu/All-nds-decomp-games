/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02019514();                            /* extern */
M2C_UNK func_02019538();                            /* extern */
extern M2C_UNK data_0207a044;

void func_02019544(void) {
    if (M2C_FIELD(&data_0207a044, u8 *, 2) == 0) {
        func_02019538();
    }
    M2C_FIELD(&data_0207a044, u8 *, 2) = 1U;
    func_02019514();
}
