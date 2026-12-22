#include "m2c.h"

M2C_UNK func_02001150();                            /* extern */
extern s32 data_020a8650;

void func_0203d018(void) {
    if (data_020a8650 == 0) {
        return;
    }
    func_02001150();
    data_020a8650 = 0;
}
