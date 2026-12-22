/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020fb4();                            /* extern */
extern M2C_UNK data_0207181c;

void *func_02029cd4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207181c;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02020fb4();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02020fb4();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return arg0;
}
