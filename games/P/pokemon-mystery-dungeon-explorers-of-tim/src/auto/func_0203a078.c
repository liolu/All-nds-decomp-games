#include "m2c.h"

s32 func_02001138();                /* extern */
M2C_UNK func_02003124();                /* extern */
M2C_UNK func_0203a868();                            /* extern */
extern s32 data_020a85e8;

void func_0203a078(void) {
    s32 temp_r0;

    temp_r0       = func_02001138(0x2C, 8);
    data_020a85e8 = temp_r0;
    func_02003124(temp_r0, 0x2C);
    func_0203a868();
}
