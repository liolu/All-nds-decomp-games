/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008560();      /* extern */
extern M2C_UNK data_02139c10;

void func_02006ec0(M2C_UNK arg0) {
    func_02008560(arg0, 0, 0x14, 8);
    if (M2C_FIELD(&data_02139c10, s32 *, 8) != 0) {
        M2C_FIELD(&data_02139c10, s32 *, 8) = (s32) (M2C_FIELD(&data_02139c10, s32 *, 8) - 1);
    }
}
