/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208a45c();           /* extern */
M2C_UNK func_020925c0();                      /* extern */
M2C_UNK func_0209261c();           /* extern */
extern M2C_UNK data_021c8320;

void func_020923d8(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0208a45c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0208a45c(&data_021c8320, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0209261c(temp_r4, arg0);
    }
    func_020925c0(arg0);
}
