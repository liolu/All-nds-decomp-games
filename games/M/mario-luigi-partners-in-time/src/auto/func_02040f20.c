/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203d3ac();                            /* extern */
s32 func_0203d590();                /* extern */
M2C_UNK func_0203d5b8();          /* extern */
extern u16 data_02064c88;
extern M2C_UNK data_02064c8c;
extern M2C_UNK func_02040fb0;

void func_02040f20(void) {
    if (data_02064c88 != 0) {
        return;
    }
    data_02064c88 = 1;
    func_0203d3ac();
    M2C_FIELD(&data_02064c8c, s16 *, 0x32) = 0;
    M2C_FIELD(&data_02064c8c, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02064c8c, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_02064c8c, s32 *, 0)    = 0;
    M2C_FIELD(&data_02064c8c, s32 *, 0x10) = 0;
    M2C_FIELD(&data_02064c8c, s16 *, 0x30) = 0;
    M2C_FIELD(&data_02064c8c, s16 *, 0x34) = 0;
    do {

    } while (func_0203d590(6, 1) == 0);
    func_0203d5b8(6, &func_02040fb0);
}
