#include "m2c.h"

M2C_UNK func_0208d918();           /* extern */
M2C_UNK func_02095e34();           /* extern */
M2C_UNK func_02095e84();                      /* extern */
extern M2C_UNK data_02157bd8;

void func_0209604c(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0208d918(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0208d918(&data_02157bd8, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02095e34(temp_r4, arg0);
    }
    func_02095e84(arg0);
}
