/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029aa8();                            /* extern */
M2C_UNK func_02029bb0();          /* extern */
extern M2C_UNK data_0205f4c0;
extern M2C_UNK func_02018778;

void func_02018744(void) {
    func_02029aa8();
    M2C_FIELD(&data_0205f4c0, s32 *, 0) = 0;
    M2C_FIELD(&data_0205f4c0, s32 *, 4) = 0;
    func_02029bb0(0xE, &func_02018778);
    M2C_FIELD(&data_0205f4c0, s32 *, 8) = 0;
}
