#include "m2c.h"

M2C_UNK func_02077ab8();                         /* extern */
M2C_UNK func_02077bb4();                         /* extern */
M2C_UNK func_0207cd0c();                         /* extern */
M2C_UNK func_0207cddc();              /* extern */
M2C_UNK func_0207ce54();                         /* extern */
M2C_UNK func_0207d95c();                     /* extern */
extern M2C_UNK data_02140f88;
extern s32 *data_027e0058;

void func_02077c10(void) {
    s32 temp_r4;

    temp_r4 = *data_027e0058 + 0x2F8;
    func_0207d95c(0);
    func_02077ab8(temp_r4 + 0x6C00);
    func_0207ce54(temp_r4 + 0x6C00);
    func_0207cd0c(temp_r4 + 0x6C00);
    func_0207cddc(temp_r4 + 0x6C00, &data_02140f88);
    func_02077bb4(temp_r4 + 0x6C00);
}
