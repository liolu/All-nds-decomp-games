/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004958();                /* extern */
M2C_UNK func_02006660();                            /* extern */
extern M2C_UNK data_020fe504;

void func_02004938(void) {
    func_02006660();
    func_02004958(M2C_FIELD(&data_020fe504, s32 *, 0x20), 0);
}
