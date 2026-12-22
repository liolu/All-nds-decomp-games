/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b3924();             /* extern */
M2C_UNK func_020b3afc();             /* extern */

void func_020b3c60(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x3E) = 1;
    func_020b3924(arg0, 5);
    func_020b3afc(arg0, 5);
}
