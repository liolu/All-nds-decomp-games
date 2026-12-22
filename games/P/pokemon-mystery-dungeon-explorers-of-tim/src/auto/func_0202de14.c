#include "m2c.h"

M2C_UNK func_02001150();                            /* extern */
extern M2C_UNK data_020a84a8;

void func_0202de14(void) {
    if (M2C_FIELD(&data_020a84a8, s32 *, 4) == 0) {
        return;
    }
    func_02001150();
    M2C_FIELD(&data_020a84a8, s32 *, 4) = 0;
}
