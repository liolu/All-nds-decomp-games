#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
M2C_UNK func_02086c04(M2C_UNK *);                   /* extern */
M2C_UNK func_02086c30(M2C_UNK);                     /* extern */
s32 func_02086c84();                                /* extern */
extern M2C_UNK func_0209f31c;

void func_020882f0(void) {
    s32 temp_r0;

    temp_r0 = func_02086c84();
    if ((temp_r0 < 0) || (temp_r0 > 5)) {
        func_02006c74();
    }
    func_02086c30(1);
    func_02086c04(&func_0209f31c);
    func_02086c04((M2C_UNK *) temp_r0);
}
