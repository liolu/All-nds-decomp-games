/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov185_02235700();                      /* extern */

void func_ov185_022356c8(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x204) = (u8) (M2C_FIELD(arg0, u8 *, 0x204) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x204) == 3) {
        M2C_FIELD(arg0, u8 *, 0x204) = 0U;
    }
    func_ov185_02235700();
}
