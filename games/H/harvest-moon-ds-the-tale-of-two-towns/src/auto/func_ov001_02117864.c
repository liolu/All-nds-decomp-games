/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffbcb4();                     /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern M2C_UNK data_ov001_0219c0a4;

void func_ov001_02117864(void) {
    func_01ffbcb4(4);
    func_0200ae8c(1);
    M2C_FIELD(&data_ov001_0219c0a4, s8 *, 3) = 0xC;
    M2C_FIELD(&data_ov001_0219c0a4, s8 *, 7) = 0x1E;
    func_0200b514(6, 2);
    func_ov001_02130b54(0x68);
}
