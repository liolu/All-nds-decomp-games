/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02023234();                     /* extern */
u16 func_02023e08();                             /* extern */
extern M2C_UNK data_0207d9a0;

u16 func_02023de0(void) {
    func_02023234(1);
    M2C_FIELD(&data_0207d9a0, u16 *, 8) = func_02023e08(M2C_FIELD(&data_0207d9a0, u16 *, 0xA));
    return M2C_FIELD(&data_0207d9a0, u16 *, 8);
}
