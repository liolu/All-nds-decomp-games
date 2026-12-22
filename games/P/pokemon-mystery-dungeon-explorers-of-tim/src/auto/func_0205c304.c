#include "m2c.h"

s32 func_02001138();                /* extern */
M2C_UNK func_0205b910();                            /* extern */
extern M2C_UNK data_020a93a4;

void func_0205c304(void) {
    if (M2C_FIELD(&data_020a93a4, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020a93a4, s32 *, 8) = func_02001138(0x3E8, 8);
    func_0205b910();
}
