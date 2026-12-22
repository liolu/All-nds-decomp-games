#include "m2c.h"

M2C_UNK func_0203a6fc();                      /* extern */
extern void *data_020a85e8;

void func_0203a270(void) {
    void *temp_r4;

    temp_r4 = data_020a85e8;
    func_0203a6fc(temp_r4 + 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x14)       = 0;
    M2C_FIELD(data_020a85e8, s32 *, 0x20) = -2;
}
