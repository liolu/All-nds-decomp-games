/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0208582c(); /* extern */
extern void *data_ov000_0208ed1c;

void func_ov000_0207f5fc(s8 arg0) {
    func_ov000_0208582c(M2C_FIELD(data_ov000_0208ed1c, s32 *, 0), -1, M2C_FIELD(data_ov000_0208ed1c, u16 *, 0x10),
                        arg0 + M2C_FIELD(data_ov000_0208ed1c, u16 *, 0x12));
    M2C_FIELD(data_ov000_0208ed1c, s8 *, 0x1A) = arg0;
}
