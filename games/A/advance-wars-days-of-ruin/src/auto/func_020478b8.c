#include "m2c.h"

M2C_UNK func_020376d8();       /* extern */
M2C_UNK func_02044e28();                            /* extern */
extern M2C_UNK data_020fca58;

void func_020478b8(void) {
    if (M2C_FIELD(&data_020fca58, s32 *, 0x54) != 0) {
        func_020376d8(0, M2C_FIELD(&data_020fca58, s32 *, 0x54), 0);
        M2C_FIELD(&data_020fca58, s32 *, 0x54) = 0;
    }
    if (M2C_FIELD(&data_020fca58, s32 *, 0x60) != 0) {
        func_020376d8(0, M2C_FIELD(&data_020fca58, s32 *, 0x60), 0);
        M2C_FIELD(&data_020fca58, s32 *, 0x64) = 0;
        M2C_FIELD(&data_020fca58, s32 *, 0x60) = 0;
    }
    func_02044e28();
    M2C_FIELD(&data_020fca58, s32 *, 4) = 2;
}
