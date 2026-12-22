/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
M2C_UNK func_020a00cc();                            /* extern */
M2C_UNK func_020cfff8();                            /* extern */
M2C_UNK func_020d344c();                            /* extern */
M2C_UNK func_020d34ac();                            /* extern */
M2C_UNK func_020d34fc();                            /* extern */
M2C_UNK func_020d369c();                            /* extern */
extern M2C_UNK data_020ec548;

void func_020b92f0(void *arg0) {
    func_020d344c();
    func_020cfff8();
    func_020a00cc();
    M2C_FIELD(arg0, s32 *, 0x78) = func_0202e130(&data_020ec548);
    func_020d34ac();
    func_020d34fc();
    func_020d369c();
}
