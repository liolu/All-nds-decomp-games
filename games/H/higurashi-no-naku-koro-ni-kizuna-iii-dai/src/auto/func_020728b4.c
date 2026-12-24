#include "m2c.h"

M2C_UNK func_02006564(); /* extern */
M2C_UNK func_02028010();                            /* extern */
M2C_UNK func_02067d5c();                            /* extern */
M2C_UNK func_020c61a0();                            /* extern */
extern M2C_UNK data_02111558;

void func_020728b4(void) {
    func_02028010();
    func_02067d5c();
    func_020c61a0();
    func_02006564(0, &data_02111558, 0x200);
}
