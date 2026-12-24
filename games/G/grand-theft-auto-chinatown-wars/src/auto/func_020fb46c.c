/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003208(); /* extern */
extern M2C_UNK data_021715c8;

s32 func_020fb46c(void) {
    s32 sp8;

    func_02003208(&data_021715c8, 0, &sp8, 4, 1, 0);
    if (sp8 == 0xA731B56F) {
        return 1;
    }
    return 0;
}
