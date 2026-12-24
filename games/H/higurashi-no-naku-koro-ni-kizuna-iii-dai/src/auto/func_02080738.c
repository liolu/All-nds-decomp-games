#include "m2c.h"

M2C_UNK func_02080594();              /* extern */
M2C_UNK func_0208065c();              /* extern */
M2C_UNK func_02080684();                    /* extern */

void func_02080738(M2C_UNK arg0) {
    s32 sp4;
    u16 sp0;

    func_02080594(arg0, &sp0);
    func_0208065c(arg0, &sp4);
    func_02080684(sp0, sp4);
}
