#include "m2c.h"

M2C_UNK func_0200b100();                            /* extern */
M2C_UNK func_0200b20c();          /* extern */
extern M2C_UNK data_02104320;
extern M2C_UNK func_02012010;

void func_02011fe4(void) {
    func_0200b100();
    func_0200b20c(0xE, &func_02012010);
    M2C_FIELD(&data_02104320, s32 *, 4) = 0;
}
