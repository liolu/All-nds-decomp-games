#include "m2c.h"

M2C_UNK func_02086c04(M2C_UNK *);                   /* extern */
M2C_UNK func_02086c30(M2C_UNK);                     /* extern */
s16 func_02086c84();                                /* extern */
extern M2C_UNK func_0208a6f0;

void func_020874e8(void *arg0) {
    s16 var_r4;

    var_r4 = func_02086c84();
    if (M2C_FIELD(arg0, s16 *, 0x14) == 0x2D) {
        var_r4 *= -1;
    }
    func_02086c30(1);
    func_02086c04(&func_0208a6f0);
    func_02086c04((M2C_UNK *) var_r4);
}
