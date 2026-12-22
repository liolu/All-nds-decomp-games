/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c51f8();                     /* extern */
M2C_UNK func_020c5270();                            /* extern */
s32 func_020c5d44();                                /* extern */
s32 func_020c5e00();                                /* extern */
extern M2C_UNK data_020fc610;
extern M2C_UNK data_021dc1a0;

void func_020c5cb4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5270();
        return;
    }
    func_020c51f8(1);
    if (M2C_FIELD(&data_021dc1a0, u16 *, 4) == 0) {
        return;
    }
    M2C_FIELD(&data_021dc1a0, u16 *, 4) = 0U;
    if (M2C_FIELD(&data_021dc1a0, s32 *, 0x48) != 0) {
        if (func_020c5d44() != 0) {
            return;
        }
        func_020c51f8(9);
        return;
    }
    if (func_020c5e00() != 0) {
        return;
    }
    if (M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(M2C_UNK *), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1a0, M2C_UNK(**)(M2C_UNK *), 0x24)(&data_020fc610);
    }
    func_020c51f8(9);
}
