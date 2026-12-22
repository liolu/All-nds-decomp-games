/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004fc4();                /* extern */
M2C_UNK func_02006f08();                            /* extern */
extern M2C_UNK data_020768a4;

void func_02004fa4(void) {
    func_02006f08();
    func_02004fc4(M2C_FIELD(&data_020768a4, s32 *, 0x20), 0);
}
