/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ff8e3c();                     /* extern */
M2C_UNK func_ov001_020ed020();                      /* extern */
extern M2C_UNK data_ov001_02161358;

void func_ov001_020ec64c(void) {
    M2C_FIELD(&data_ov001_02161358, s32 *, 8) = 1;
    func_01ff8e3c(3);
    func_01ff8e3c(2);
    M2C_FIELD(&data_ov001_02161358, s32 *, 8) = 0;
    func_ov001_020ed020();
}
