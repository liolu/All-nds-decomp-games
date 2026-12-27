#include "m2c.h"

M2C_UNK func_0203c8a4();                            /* extern */
extern M2C_UNK data_ov005_02186178;

void func_ov005_02172fbc(void) {
    if (M2C_FIELD(&data_ov005_02186178, s32 *, 0x40) != 0) {
        func_0203c8a4();
    }
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x40) = 0;
}
