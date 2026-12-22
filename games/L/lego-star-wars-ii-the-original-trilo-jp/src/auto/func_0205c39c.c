/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ccc00();          /* extern */
M2C_UNK func_020ccd44();                     /* extern */
M2C_UNK func_020cea30();                /* extern */
extern M2C_UNK func_0205c3e4;

void func_0205c39c(void) {
    u16 temp_r1;

    func_020ccc00(1, &func_0205c3e4);
    func_020ccd44(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020cea30(1, temp_r1);
    *(s16 *) 0x04000004 = 8;
}
