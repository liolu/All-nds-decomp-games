#include "m2c.h"

M2C_UNK func_02001150();                            /* extern */
extern M2C_UNK data_020a9338;

void func_02057dc0(void) {
    if (M2C_FIELD(&data_020a9338, s32 *, 4) == 0) {
        return;
    }
    func_02001150();
    M2C_FIELD(&data_020a9338, s32 *, 4) = 0;
}
