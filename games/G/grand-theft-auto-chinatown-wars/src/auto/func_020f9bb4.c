/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f9ff0();                   /* extern */
M2C_UNK func_02148c30(); /* extern */
extern s32 data_021eff74;
extern M2C_UNK data_021eff78;
extern M2C_UNK data_021eff84;
extern M2C_UNK func_020f9bf0;

M2C_UNK *func_020f9bb4(void) {
    if (!(1 & data_021eff74)) {
        func_020f9ff0(&data_021eff84);
        func_02148c30(&data_021eff84, &func_020f9bf0, &data_021eff78);
        data_021eff74 |= 1;
    }
    return &data_021eff84;
}
