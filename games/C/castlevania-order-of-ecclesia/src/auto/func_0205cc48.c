#include "m2c.h"

M2C_UNK func_020318d8();       /* extern */
M2C_UNK func_02031908();                 /* extern */
extern M2C_UNK data_020b6364;

void func_0205cc48(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = (arg1 * 0x24) + (s32) &data_020b6364;
    func_020318d8(arg0, M2C_FIELD(arg0, s16 *, 0x13A), M2C_FIELD(temp_r3, s32 *, 0x20), M2C_FIELD(temp_r3, s32 *, 0x1C));
    func_02031908(arg0, M2C_FIELD(arg0, s16 *, 0x12A));
}
