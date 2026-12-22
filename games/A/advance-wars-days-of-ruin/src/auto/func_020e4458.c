#include "m2c.h"

M2C_UNK func_0200245c();                /* extern */
M2C_UNK func_02004ff8();          /* extern */
M2C_UNK func_020051c8();                     /* extern */
extern M2C_UNK func_020e4688;

void func_020e4458(void) {
    u16 temp_r1;

    func_02004ff8(1, &func_020e4688);
    func_020051c8(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_0200245c(1, temp_r1);
}
