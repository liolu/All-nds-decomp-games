#include "m2c.h"

M2C_UNK func_020877dc();           /* extern */
M2C_UNK func_0208c87c();           /* extern */
M2C_UNK func_0208c8cc();                      /* extern */
extern M2C_UNK data_021d2958;

void func_0208ca94(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020877dc(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020877dc(&data_021d2958, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0208c87c(temp_r4, arg0);
    }
    func_0208c8cc(arg0);
}
