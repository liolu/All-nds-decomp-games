/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202ca6c();                            /* extern */
extern M2C_UNK data_02061f40;

void func_0202ca54(s32 arg0) {
    M2C_FIELD(&data_02061f40, s32 *, 0x14) = arg0;
    func_0202ca6c();
}
