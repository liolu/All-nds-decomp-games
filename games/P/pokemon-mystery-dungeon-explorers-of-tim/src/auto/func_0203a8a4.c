#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_0203aa60();                            /* extern */
extern s32 data_020a85ec;

void func_0203a8a4(void) {
    if (data_020a85ec == 0) {
        return;
    }
    func_0203aa60();
    func_02001150(data_020a85ec);
    data_020a85ec = 0;
}
