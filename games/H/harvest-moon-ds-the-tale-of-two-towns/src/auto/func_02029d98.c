/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029aa8();                            /* extern */
M2C_UNK func_02029bb0();          /* extern */
s32 func_02029bfc();                /* extern */
extern M2C_UNK data_02060364;
extern M2C_UNK func_0202a008;

void func_02029d98(void) {
    if (M2C_FIELD(&data_02060364, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02060364, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02060364, s32 *, 4)    = 0;
    M2C_FIELD(&data_02060364, s32 *, 8)    = 0;
    M2C_FIELD(&data_02060364, s32 *, 0x20) = 0;
    M2C_FIELD(&data_02060364, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02060364, s32 *, 0x10) = 0;
    func_02029aa8();
    do {

    } while (func_02029bfc(5, 1) == 0);
    func_02029bb0(5, &func_0202a008);
}
