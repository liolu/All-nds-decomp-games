#include "m2c.h"

M2C_UNK func_02001150();                            /* extern */
extern M2C_UNK data_020a93a4;

void func_0205c338(void) {
    if (M2C_FIELD(&data_020a93a4, s32 *, 8) == 0) {
        return;
    }
    func_02001150();
    M2C_FIELD(&data_020a93a4, s32 *, 8) = 0;
}
