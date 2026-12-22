#include "m2c.h"

M2C_UNK func_020643ec();                     /* extern */
M2C_UNK func_020659d4();                            /* extern */
M2C_UNK func_02066394();                            /* extern */
M2C_UNK func_02067158();                            /* extern */
M2C_UNK func_02085e30();                /* extern */

void func_0207a9cc(void) {
    u16 temp_r1;

    func_02066394();
    func_020659d4();
    func_02067158();
    func_020643ec(0x40000);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02085e30(1, temp_r1);
}
