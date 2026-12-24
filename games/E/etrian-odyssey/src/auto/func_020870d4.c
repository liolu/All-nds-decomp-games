#include "m2c.h"

M2C_UNK func_0205ae6c();                            /* extern */
M2C_UNK func_02086c04(M2C_UNK *);                   /* extern */
M2C_UNK func_02086c30(M2C_UNK);                     /* extern */
M2C_UNK *func_02086c84();                           /* extern */
M2C_UNK *func_020adf84();                           /* extern */
extern M2C_UNK func_020462f8;

void func_020870d4(void *arg0) {
    M2C_UNK *temp_r4;
    M2C_UNK *temp_r5;
    M2C_UNK *var_r6;

    temp_r4 = func_02086c84();
    func_0205ae6c();
    temp_r5 = func_020adf84();
    if (M2C_FIELD(arg0, s16 *, 0x14) == 0x42) {
        var_r6 = (M2C_UNK *) 1;
    } else {
        var_r6 = NULL;
    }
    func_02086c30(3);
    func_02086c04(&func_020462f8);
    func_02086c04(temp_r5);
    func_02086c04(temp_r4);
    func_02086c04(var_r6);
}
