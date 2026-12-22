#include "m2c.h"

s8 *func_02001138();                /* extern */
M2C_UNK func_02003124();               /* extern */
extern s8 *data_020a85ec;

s32 func_0203a868(void) {
    s8 *temp_r0;

    temp_r0       = func_02001138(0x70, 8);
    data_020a85ec = temp_r0;
    func_02003124(temp_r0, 0x70);
    *data_020a85ec = -2;
    return 1;
}
