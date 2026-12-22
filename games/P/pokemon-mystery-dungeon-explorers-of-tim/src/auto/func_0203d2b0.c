#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_0202ca88();                            /* extern */
extern s32 data_020a8654;

void func_0203d2b0(void) {
    if (data_020a8654 == 0) {
        return;
    }
    func_0202ca88();
    func_02001150(data_020a8654);
    data_020a8654 = 0;
}
