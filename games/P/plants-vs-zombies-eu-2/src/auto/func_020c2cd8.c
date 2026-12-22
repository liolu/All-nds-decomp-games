/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038388();                         /* extern */
M2C_UNK func_020b4db8();                            /* extern */
extern M2C_UNK data_020fb8b0;

void *func_020c2cd8(void *arg0) {
    func_020b4db8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fb8b0;
    func_02038388(arg0 + 0x26C);
    M2C_FIELD(arg0, s8 *, 0x268) = 1;
    M2C_FIELD(arg0, s8 *, 0x269) = 0;
    return arg0;
}
