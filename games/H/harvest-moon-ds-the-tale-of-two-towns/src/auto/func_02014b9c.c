/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202d2a4();          /* extern */
extern M2C_UNK data_0205e004;
extern M2C_UNK data_0205e00c;
extern M2C_UNK func_02014be4;

void func_02014b9c(void) {
    M2C_FIELD(&data_0205e004, M2C_UNK **, 8) = &func_02014be4;
    M2C_FIELD(&data_0205e004, s32 *, 0xC)    = 0;
    func_0202d2a4(&data_0205e00c, 0x3E8);
}
