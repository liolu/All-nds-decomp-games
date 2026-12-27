#include "m2c.h"

M2C_UNK func_0202ab44();           /* extern */
extern M2C_UNK data_020efb64;

void func_0200cb58(void *arg0) {
    s32 temp_r5;
    s8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 4);
    if ((s32) temp_r2 < 0) {
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 8) != 0) && (M2C_FIELD(arg0, u8 *, 7) != 0)) {
        temp_r5 = (temp_r2 * 0x34) + (s32) &data_020efb64;
        func_0202ab44(M2C_FIELD(temp_r5, s32 *, 4), 0, M2C_FIELD(temp_r5, u16 *, 0x1A));
        M2C_FIELD(temp_r5, s8 *, 0x2F) = 1;
    }
    M2C_FIELD(arg0, u8 *, 7) = 0U;
}
