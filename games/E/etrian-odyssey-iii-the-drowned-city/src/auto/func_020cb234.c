/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b994();       /* extern */
M2C_UNK func_0202ba04();                            /* extern */
M2C_UNK func_0202bae0();                     /* extern */
M2C_UNK func_0202bb00();                         /* extern */
M2C_UNK func_0202bb14();                         /* extern */
M2C_UNK func_0202bc88();                     /* extern */
M2C_UNK func_0202bd4c();                     /* extern */
void *func_020c94a8();                              /* extern */
s32 func_020cb210();                         /* extern */

void func_020cb234(void) {
    void *temp_r5;

    temp_r5 = func_020c94a8();
    if (func_020cb210(0) == 1) {
        func_0202bc88(0);
        func_0202ba04();
        func_0202bae0(0);
        func_0202bb00(M2C_FIELD(temp_r5, s32 *, 0x144));
        func_0202bb14(M2C_FIELD(temp_r5, s32 *, 0x144));
        func_0202b994(M2C_FIELD(temp_r5, s32 *, 0x144), 0, 0);
        return;
    }
    func_0202bd4c(3);
}
