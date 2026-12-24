#include "m2c.h"

M2C_UNK func_02086c04(M2C_UNK *);                   /* extern */
M2C_UNK func_02086c30(M2C_UNK);                     /* extern */
M2C_UNK *func_02086c84();                           /* extern */
extern M2C_UNK func_0208aa90;

void func_0208843c(void) {
    M2C_UNK *temp_r4;

    temp_r4 = func_02086c84();
    func_02086c30(2);
    func_02086c04(&func_0208aa90);
    func_02086c04(temp_r4);
    func_02086c04((M2C_UNK *) 1);
}
