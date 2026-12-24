/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov184_022359a0();                      /* extern */

void func_ov184_02235934(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x210) = (u8) (M2C_FIELD(arg0, u8 *, 0x210) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x210) == 8) {
        M2C_FIELD(arg0, u8 *, 0x210) = 0U;
    }
    func_ov184_022359a0();
}
