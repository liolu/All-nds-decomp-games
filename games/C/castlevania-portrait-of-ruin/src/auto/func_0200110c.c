/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200ee10();                            /* extern */
M2C_UNK func_02011290();                            /* extern */
M2C_UNK func_0205c638();                            /* extern */
extern s32 data_020f61c0;
extern s32 data_020f61cc;
extern M2C_UNK data_027c0000;

void func_0200110c(void) {
    data_020f61c0 += 1;
    if (data_020f61cc != 0) {
        func_0200ee10();
        func_02011290();
    }
    func_0205c638();
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | 1);
}
