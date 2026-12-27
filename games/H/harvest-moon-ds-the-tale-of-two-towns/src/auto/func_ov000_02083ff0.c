/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02016c8c();           /* extern */
extern M2C_UNK data_ov000_0208ed40;

void func_ov000_02083ff0(M2C_UNK arg0) {
    func_02016c8c(M2C_FIELD(&data_ov000_0208ed40, s32 *, 4) + 0x13E0, M2C_FIELD(&data_ov000_0208ed40, s32 *, 4) + 0x1C00,
                  arg0);
}
