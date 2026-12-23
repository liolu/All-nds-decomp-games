/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020112fc();              /* extern */
extern M2C_UNK data_02133afc;
extern M2C_UNK data_02133b04;
extern M2C_UNK func_0200ee6c;

void func_0200ee38(void) {
    M2C_FIELD(&data_02133afc, M2C_UNK **, 8) = &func_0200ee6c;
    M2C_FIELD(&data_02133afc, s32 *, 0xC)    = 0;
    func_020112fc(&data_02133b04, 0x3E8);
}
