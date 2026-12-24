/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov186_02235818();                      /* extern */

void func_ov186_022357ac(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x20C) = (u8) (M2C_FIELD(arg0, u8 *, 0x20C) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x20C) == 5) {
        M2C_FIELD(arg0, u8 *, 0x20C) = 0U;
    }
    func_ov186_02235818();
}
