#include "m2c.h"

M2C_UNK func_ov004_020bd2bc();                      /* extern */
M2C_UNK func_ov004_020bd420(void *);                /* extern */

void func_ov004_020bd28c(void *arg0) {
    func_ov004_020bd2bc();
    if (!(M2C_FIELD(arg0, u16 *, 0xB8) & 0x40)) {
        return;
    }
    func_ov004_020bd420(arg0);
    M2C_FIELD(arg0, u16 *, 0xB8) = (u16) (M2C_FIELD(arg0, u16 *, 0xB8) & ~0x40);
}
