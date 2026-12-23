/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208e478();           /* extern */
extern M2C_UNK data_02148098;

u16 func_0208fb4c(void *arg0) {
    return M2C_FIELD(
        M2C_FIELD(func_0208e478(&data_02148098, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)), void **, 0x40), u16 *,
        0x5C);
}
