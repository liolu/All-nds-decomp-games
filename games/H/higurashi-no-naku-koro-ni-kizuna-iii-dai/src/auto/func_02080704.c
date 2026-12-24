#include "m2c.h"

M2C_UNK func_02080594();              /* extern */
M2C_UNK func_02080684();                    /* extern */

void func_02080704(M2C_UNK arg0) {
    u16 sp2;
    u16 sp0;

    func_02080594(arg0, &sp2);
    func_02080594(arg0, &sp0);
    func_02080684(sp2, sp0);
}
