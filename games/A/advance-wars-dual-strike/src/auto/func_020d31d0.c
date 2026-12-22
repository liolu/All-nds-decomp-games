/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_02183ee8;

void func_020d31d0(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_02183ee8, 3);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) ((arg0 * 0x10) + 8);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((arg1 * 0x10) + 0x10);
    if ((arg2 == 0) || (arg2 != 1)) {
        M2C_FIELD(temp_r0, s32 *, 0x54) = 2;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x54) = 4;
}
