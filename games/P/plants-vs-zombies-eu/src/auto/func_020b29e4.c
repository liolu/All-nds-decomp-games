/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b1bec();                            /* extern */
extern M2C_UNK data_020eaa8c;

void *func_020b29e4(void *arg0) {
    func_020b1bec();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eaa8c;
    M2C_FIELD(arg0, s32 *, 8)      = 4;
    return arg0;
}
