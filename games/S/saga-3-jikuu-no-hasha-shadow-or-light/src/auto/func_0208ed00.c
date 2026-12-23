/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d5ac();                    /* extern */
void *func_0208e478();           /* extern */
extern M2C_UNK data_02148098;

void func_0208ed00(void *arg0) {
    func_0204d5ac(
        M2C_FIELD(func_0208e478(&data_02148098, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x40) + 0x30, 4);
}
