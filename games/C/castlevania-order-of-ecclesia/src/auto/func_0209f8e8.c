#include "m2c.h"

s32 func_02030748();                          /* extern */
M2C_UNK func_0206b718();    /* extern */

void func_0209f8e8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x124);
    if (M2C_FIELD(arg0, s32 *, 0x120) & 2) {
        return;
    }
    if (func_02030748(temp_r4) != 0) {
        func_0206b718(temp_r4, 0x2A, 0);
    }
    M2C_FIELD(temp_r4, s32 *, 0xDC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xDC) | 0x8080);
}
