#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_02036014();                            /* extern */
extern s32 data_020a85b0;

void func_02035f8c(void) {
    if (data_020a85b0 == 0) {
        return;
    }
    func_02036014();
    func_02001150(data_020a85b0);
    data_020a85b0 = 0;
}
