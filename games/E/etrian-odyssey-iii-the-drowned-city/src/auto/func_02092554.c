/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202a5ac();                                /* extern */
M2C_UNK func_020851f8();            /* extern */
M2C_UNK func_02092398();                            /* extern */
M2C_UNK func_0209e31c();                            /* extern */
extern M2C_UNK data_02119718;
extern M2C_UNK data_02119760;

void func_02092554(void) {
    if (M2C_FIELD(&data_02119718, s32 *, 8) != 0) {
        return;
    }
    if (func_0202a5ac() != 0) {
        return;
    }
    if (M2C_FIELD(&data_02119718, s32 *, 4) == 1) {
        func_02092398();
    }
    M2C_FIELD(&data_02119760, s32 *, 0x94) = 1;
    func_0209e31c();
    func_020851f8(2, 1);
}
