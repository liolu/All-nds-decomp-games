/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c414();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_02020cdc();                            /* extern */
extern M2C_UNK data_0206e2c0;

void *func_02028fc0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206e2c0;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_02020cdc();
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_02020cdc();
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0201c414(arg0 + 0x10);
    func_0201c414(arg0 + 4);
    func_02020c9c(arg0);
    return arg0;
}
