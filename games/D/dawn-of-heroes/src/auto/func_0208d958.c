/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209536c();                            /* extern */
M2C_UNK func_02095420();              /* extern */
extern M2C_UNK data_020c8980;
extern M2C_UNK func_0208d978;

void func_0208d958(void) {
    func_0209536c();
    func_02095420(0xE, &func_0208d978);
    M2C_FIELD(&data_020c8980, s32 *, 4) = 0;
}
