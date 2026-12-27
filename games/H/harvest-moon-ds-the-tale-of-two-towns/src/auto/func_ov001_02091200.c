/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0211c05c();       /* extern */

s32 func_ov001_02091200(void *arg0, void *arg1) {
    if ((arg0 != NULL) && (arg1 != NULL)) {
        func_ov001_0211c05c(arg0, M2C_FIELD(arg1, u16 *, 0xC), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u8 *, 1));
    }
    return 1;
}
