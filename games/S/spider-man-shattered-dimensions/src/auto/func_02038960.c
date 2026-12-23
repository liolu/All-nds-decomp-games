/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039130();              /* extern */
extern M2C_UNK data_02162b68;
extern M2C_UNK data_02162b90;

void func_02038960(s32 arg0) {
    M2C_FIELD(&data_02162b68, s32 *, 0x30) = 0x13;
    func_02039130(&data_02162b90, arg0);
}
