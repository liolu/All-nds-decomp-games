#include "m2c.h"

M2C_UNK func_020815d0();                            /* extern */
M2C_UNK func_02082068();                            /* extern */
M2C_UNK func_02082110();                            /* extern */
M2C_UNK func_02094f90();                            /* extern */
M2C_UNK func_0209b32c();                            /* extern */
extern M2C_UNK data_0210f388;

void func_0209a7f0(void) {
    func_020815d0();
    func_02082068();
    func_0209b32c();
    func_02094f90();
    func_02082110();
    M2C_FIELD(&data_0210f388, u8 *, 5) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 5) + 1);
}
