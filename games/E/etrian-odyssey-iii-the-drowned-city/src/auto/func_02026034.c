/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02006874();                            /* extern */
M2C_UNK func_0200c0b8();                   /* extern */
M2C_UNK func_0200c0d8();                   /* extern */
M2C_UNK func_02026190();                            /* extern */
M2C_UNK func_02026438();                            /* extern */
M2C_UNK func_02026c80();                            /* extern */
extern M2C_UNK data_020fc5e4;
extern M2C_UNK data_020fc5f4;
extern M2C_UNK data_020fc604;
extern M2C_UNK func_020260e0;
extern M2C_UNK func_02026118;

void func_02026034(void) {
    if (M2C_FIELD(&data_020fc5e4, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_020fc5e4, s32 *, 0xC) = 1;
    func_02006874();
    M2C_FIELD(&data_020fc5e4, M2C_UNK **, 0x10) = &func_020260e0;
    M2C_FIELD(&data_020fc5e4, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_020fc5e4, M2C_UNK **, 0x20) = &func_02026118;
    M2C_FIELD(&data_020fc5e4, s32 *, 0x24)      = 0;
    func_0200c0b8(&data_020fc5f4);
    func_0200c0d8(&data_020fc604);
    func_02026190();
    func_02026c80();
    func_02026438();
    M2C_FIELD(&data_020fc5e4, s8 *, 0)  = -1;
    M2C_FIELD(&data_020fc5e4, s32 *, 4) = 1;
}
