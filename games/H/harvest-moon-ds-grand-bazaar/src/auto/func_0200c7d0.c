#include "m2c.h"

M2C_UNK func_020bc148();                     /* extern */
M2C_UNK func_020c45cc();          /* extern */
M2C_UNK func_020c479c();                     /* extern */
M2C_UNK func_020c6a94();                /* extern */
extern M2C_UNK func_0200c7a8;

void func_0200c7d0(void) {
    u16 temp_r1;

    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020c6a94(1, temp_r1);
    func_020c45cc(1, &func_0200c7a8);
    func_020c479c(1);
    func_020bc148(1);
}
