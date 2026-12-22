/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02022f5c();                     /* extern */
u16 func_02023b30();                             /* extern */
extern M2C_UNK data_0207a420;

u16 func_02023b08(void) {
    func_02022f5c(1);
    M2C_FIELD(&data_0207a420, u16 *, 8) = func_02023b30(M2C_FIELD(&data_0207a420, u16 *, 0xA));
    return M2C_FIELD(&data_0207a420, u16 *, 8);
}
