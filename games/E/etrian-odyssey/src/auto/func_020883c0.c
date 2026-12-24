#include "m2c.h"

M2C_UNK func_02086c04(M2C_UNK *);                   /* extern */
M2C_UNK func_02086c30(M2C_UNK);                     /* extern */
M2C_UNK *func_02086c84();                           /* extern */
extern M2C_UNK func_020b8988;

void func_020883c0(void) {
    M2C_UNK *temp_r4;
    M2C_UNK *temp_r5;
    M2C_UNK *temp_r6;

    temp_r6 = func_02086c84();
    temp_r5 = func_02086c84();
    temp_r4 = func_02086c84();
    func_02086c30(3);
    func_02086c04(&func_020b8988);
    func_02086c04(temp_r6);
    func_02086c04(temp_r5);
    func_02086c04(temp_r4);
}
