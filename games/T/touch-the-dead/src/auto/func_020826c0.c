/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02081130();                                /* extern */
s32 func_020811b0();                                /* extern */
M2C_UNK func_020829cc();                            /* extern */
M2C_UNK func_02082f24();                         /* extern */
extern M2C_UNK data_020d0120;

void func_020826c0(s32 arg0, s32 arg1) {
    func_02082f24(arg1);
    if (func_020811b0() != 0) {
        M2C_FIELD(&data_020d0120, s32 *, 4) = 1;
        return;
    }
    M2C_FIELD(&data_020d0120, u8 *, 1) = (u8) (M2C_FIELD(&data_020d0120, u8 *, 1) + 1);
    if (M2C_FIELD(&data_020d0120, u8 *, 1) == func_02081130()) {
        M2C_FIELD(&data_020d0120, s32 *, 4) = 1;
        func_020829cc();
    }
}
