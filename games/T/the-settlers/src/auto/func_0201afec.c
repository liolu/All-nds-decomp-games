#include "m2c.h"

M2C_UNK func_02004f58();                    /* extern */
extern M2C_UNK data_0209580c;

s32 func_0201afec(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02004f58(temp_r0, M2C_FIELD(&data_0209580c, s32 *, 0xC));
    return M2C_FIELD(&data_0209580c, s32 *, 0xC);
}
