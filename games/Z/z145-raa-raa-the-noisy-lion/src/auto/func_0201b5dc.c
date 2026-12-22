/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020fb4();                         /* extern */
extern M2C_UNK data_02070ab4;

void *func_0201b5dc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02070ab4;
    if (M2C_FIELD(arg0, u8 *, 0x39) != 0) {
        func_02020fb4(M2C_FIELD(arg0, s32 *, 0x20));
    }
    return arg0;
}
