#include "m2c.h"

M2C_UNK func_02086c04(M2C_UNK *);                   /* extern */
M2C_UNK func_02086c30(M2C_UNK);                     /* extern */
extern M2C_UNK func_0208a9a4;
extern M2C_UNK func_0208a9c8;

void func_02088140(void *arg0) {
    M2C_UNK *var_r4;

    if (M2C_FIELD(arg0, s16 *, 0x14) == 0x5B) {
        var_r4 = (M2C_UNK *) 1;
    } else {
        var_r4 = NULL;
    }
    func_02086c30(1);
    func_02086c04(&func_0208a9a4);
    func_02086c04(var_r4);
    func_02086c30(1);
    func_02086c04(&func_0208a9c8);
    func_02086c04(var_r4);
}
