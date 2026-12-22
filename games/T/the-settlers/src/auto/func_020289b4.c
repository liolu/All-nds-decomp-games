#include "m2c.h"

extern M2C_UNK data_02086958;

void func_020289b4(void *arg0) {
    s16 (*temp_ip)(void *, void *, u16, u16);
    u16 temp_r1;
    u16 temp_r2;
    void *var_r0;

    M2C_FIELD(arg0, s16 *, 0xF0) = 0;
    temp_r2                      = M2C_FIELD(arg0, u16 *, 0x9E);
    if (temp_r2 != 0xFFFF) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0xB8);
        if (temp_r1 != 0xFFFF) {
            if (temp_r1 == 0xFFFE) {
                var_r0 = (M2C_UNK *) ((s8 *) &data_02086958 + (temp_r2 << 5));
            } else {
                var_r0 = (M2C_UNK *) ((s8 *) &data_02086958 + (temp_r1 << 5));
            }
            temp_ip = M2C_FIELD(var_r0, s16(**)(void *, void *, u16, u16), 0x1C);
            if (temp_ip == NULL) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0xF0) =
                temp_ip(arg0, arg0 + 0xD4, M2C_FIELD(arg0, u16 *, 0xEC), M2C_FIELD(arg0, u16 *, 0xEE));
        }
    }
}
