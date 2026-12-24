#include "m2c.h"

M2C_UNK func_0207c200();   /* extern */
M2C_UNK func_0207e410();                            /* extern */
M2C_UNK func_0207e440();   /* extern */
M2C_UNK func_020950bc();                     /* extern */
extern M2C_UNK data_02111958;

void func_0209b1dc(s8 arg0) {
    func_020950bc(8);
    func_0207e410();
    func_0207e440(5, 1, 0x1A);
    M2C_FIELD(&data_02111958, s8 *, 0x27E) = arg0;
    func_0207c200(3, 4, 8);
}
