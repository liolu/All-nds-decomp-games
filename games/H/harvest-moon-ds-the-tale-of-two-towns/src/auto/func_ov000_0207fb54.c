/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025e3c();    /* extern */
extern void *data_ov000_0208ed24;

void func_ov000_0207fb54(M2C_UNK arg0) {
    func_02025e3c(arg0, data_ov000_0208ed24 + 0x440, 0x20);
    M2C_FIELD(data_ov000_0208ed24, s8 *, 0x4E7) = 0;
}
