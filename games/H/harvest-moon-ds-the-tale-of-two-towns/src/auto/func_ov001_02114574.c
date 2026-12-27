/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200affc();   /* extern */
extern M2C_UNK data_ov001_0219bff4;

void func_ov001_02114574(M2C_UNK arg0) {
    func_0200affc(1, 0, arg0);
    func_0200ae8c(0);
    M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x50) = 1;
    func_0200afcc(0, 0);
    func_0200afcc(2, 0);
    func_0200afcc(4, 0);
}
