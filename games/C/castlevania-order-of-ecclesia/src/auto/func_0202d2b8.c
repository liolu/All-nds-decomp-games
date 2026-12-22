#include "m2c.h"

M2C_UNK func_02005da0();                         /* extern */
M2C_UNK func_0200ee34();                         /* extern */
s32 func_0202c8c8();                                /* extern */
s32 func_0202d324();                                /* extern */
M2C_UNK func_0202d348();                            /* extern */
M2C_UNK func_0202d370();                            /* extern */
extern M2C_UNK data_020d88ac;

void func_0202d2b8(void) {
    if (func_0202d324() == 0) {
        return;
    }
    if (func_0202c8c8() == 0) {
        return;
    }
    if (M2C_FIELD(&data_020d88ac, s32 *, 8) == -3) {
        return;
    }
    func_0200ee34((u16) M2C_FIELD(&data_020d88ac, s32 *, 8));
    func_02005da0((u16) M2C_FIELD(&data_020d88ac, s32 *, 8));
    M2C_FIELD(&data_020d88ac, s32 *, 8) = -3;
    func_0202d348();
    func_0202d370();
}
