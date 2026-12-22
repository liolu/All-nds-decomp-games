/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
s32 func_020c5d58();                                /* extern */
s32 func_020c5e14();                                /* extern */
extern M2C_UNK data_020fc630;
extern M2C_UNK data_021dc1c0;

void func_020c5cc8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5284();
        return;
    }
    func_020c520c(1);
    if (M2C_FIELD(&data_021dc1c0, u16 *, 4) == 0) {
        return;
    }
    M2C_FIELD(&data_021dc1c0, u16 *, 4) = 0U;
    if (M2C_FIELD(&data_021dc1c0, s32 *, 0x48) != 0) {
        if (func_020c5d58() != 0) {
            return;
        }
        func_020c520c(9);
        return;
    }
    if (func_020c5e14() != 0) {
        return;
    }
    if (M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *), 0x24)(&data_020fc630);
    }
    func_020c520c(9);
}
