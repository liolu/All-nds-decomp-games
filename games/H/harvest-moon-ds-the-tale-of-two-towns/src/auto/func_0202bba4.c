/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029aa8();                            /* extern */
M2C_UNK func_02029bb0();          /* extern */
s32 func_02029bfc();                /* extern */
extern M2C_UNK data_02061ee4;
extern M2C_UNK func_0202b930;

void func_0202bba4(void) {
    if (M2C_FIELD(&data_02061ee4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02061ee4, u16 *, 0) = 1U;
    func_02029aa8();
    M2C_FIELD(&data_02061ee4, s16 *, 0x10) = 0;
    M2C_FIELD(&data_02061ee4, s32 *, 4)    = 0;
    M2C_FIELD(&data_02061ee4, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02061ee4, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02061ee4, s16 *, 0x34) = 0;
    M2C_FIELD(&data_02061ee4, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_02061ee4, s16 *, 0x38) = 0;
    do {

    } while (func_02029bfc(6, 1) == 0);
    func_02029bb0(6, &func_0202b930);
}
