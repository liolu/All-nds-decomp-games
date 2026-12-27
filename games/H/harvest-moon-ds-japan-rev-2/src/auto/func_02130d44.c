/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021301a8();   /* extern */
M2C_UNK func_0213100c();             /* extern */
M2C_UNK func_02131058();    /* extern */
M2C_UNK func_021310cc();                 /* extern */
s32 func_0213113c();                         /* extern */

void func_02130d44(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_021310cc(arg0, func_0213113c(arg1));
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    func_0213100c(arg0, 0xCF);
    func_02131058(arg0, arg2, 0);
    M2C_FIELD(arg0, s8 *, 0xC) = 4;
    func_021301a8(0, 4, arg3);
}
