#include "m2c.h"

M2C_UNK func_02031800();                     /* extern */
M2C_UNK func_0207e410();                            /* extern */
M2C_UNK func_0207e440();   /* extern */

void func_0209b1b4(M2C_UNK arg0) {
    func_0207e410();
    func_0207e440(5, 1, 0x29);
    func_02031800(arg0);
}
