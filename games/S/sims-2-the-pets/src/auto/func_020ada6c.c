/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d6fe8(); /* extern */
s32 func_020d7704();                         /* extern */
s32 func_020d9300();                        /* extern */
extern M2C_UNK data_02139d3c;

void func_020ada6c(void *arg0) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    s16 temp_r6;
    s32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x2C) == -1) {
        return;
    }
    temp_r0 = func_020d9300(M2C_FIELD(&data_02139d3c, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x20));
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x36) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020d6fe8(func_020d7704(var_r0), temp_r0, 0, M2C_FIELD(arg0, s16 *, 0x30) * 0x10, M2C_FIELD(arg0, s16 *, 0x2C) * 0x10,
                  0x10);
    temp_r6 = M2C_FIELD(arg0, s16 *, 0x2E);
    if (temp_r6 == -1) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x36) & 1) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    func_020d6fe8(func_020d7704(var_r0_2), temp_r0, 0, M2C_FIELD(arg0, s16 *, 0x32) * 0x10, temp_r6 * 0x10, 0x10);
}
