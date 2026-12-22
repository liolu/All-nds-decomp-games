/* compiler: dsi/1.1 */
#include "m2c.h"

s16 func_02004a30();                                /* extern */
M2C_UNK func_02007100();                            /* extern */
M2C_UNK func_0200cf78();                            /* extern */
extern M2C_UNK data_0206e0b8;

void *func_020275b8(void *arg0) {
    s16 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206e0b8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 1;
    func_0200cf78();
    temp_r0 = func_02004a30();
    if (temp_r0 == -3) {
        func_02007100();
    }
    M2C_FIELD(arg0, s16 *, 8) = temp_r0;
    return arg0;
}
