/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffbcb4();                     /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
extern M2C_UNK data_ov001_0219c0a4;

void func_ov001_021178a8(void) {
    func_01ffbcb4(4);
    func_0200ae8c(1);
    M2C_FIELD(&data_ov001_0219c0a4, s8 *, 3) = 0xE;
    func_0200b514(6, 2);
}
