/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200d840();          /* extern */
extern M2C_UNK data_0210112c;
extern M2C_UNK data_02101134;
extern M2C_UNK func_02010660;

void func_02010618(void) {
    M2C_FIELD(&data_0210112c, M2C_UNK **, 8) = &func_02010660;
    M2C_FIELD(&data_0210112c, s32 *, 0xC)    = 0;
    func_0200d840(&data_02101134, 0x3E8);
}
