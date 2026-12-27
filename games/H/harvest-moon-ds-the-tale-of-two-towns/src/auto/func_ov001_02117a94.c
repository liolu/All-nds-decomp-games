/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_020f5b94();                      /* extern */
M2C_UNK func_ov001_02118e6c();                      /* extern */
extern M2C_UNK data_ov001_0219c0a4;

void func_ov001_02117a94(void) {
    func_0200ae8c(0);
    func_0200b514(6, 2);
    func_0200ae8c(1);
    M2C_FIELD(&data_ov001_0219c0a4, s8 *, 3) = 0x20;
    func_0200b514(6, 2);
    func_ov001_020f5b94();
    M2C_FIELD(&data_ov001_0219c0a4, s8 *, 1) = 1;
    func_ov001_02118e6c();
}
