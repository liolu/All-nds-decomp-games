#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_0203a8a4();                            /* extern */
extern s32 data_020a85e8;

void func_0203a0a4(void) {
    if (data_020a85e8 == 0) {
        return;
    }
    func_0203a8a4();
    func_02001150(data_020a85e8);
    data_020a85e8 = 0;
}
