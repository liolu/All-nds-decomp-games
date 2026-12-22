/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020cdc();                            /* extern */
extern M2C_UNK data_0206e37c;

void *func_020299fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206e37c;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02020cdc();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02020cdc();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return arg0;
}
