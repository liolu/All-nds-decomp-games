/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025cdc();       /* extern */
M2C_UNK func_ov000_02087e38();      /* extern */
extern M2C_UNK data_ov000_0208ed10;

void func_ov000_0207ef58(M2C_UNK arg0) {
    func_02025cdc(M2C_FIELD(&data_ov000_0208ed10, s32 *, 4), 0x05000000, 0x200);
    func_ov000_02087e38(1, arg0);
}
