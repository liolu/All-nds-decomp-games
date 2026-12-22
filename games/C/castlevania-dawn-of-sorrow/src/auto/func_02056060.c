/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204fd80();           /* extern */
M2C_UNK func_02056264();                      /* extern */
M2C_UNK func_020562c4();           /* extern */
extern M2C_UNK data_02198fc8;

void func_02056060(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0204fd80(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0204fd80(&data_02198fc8, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_020562c4(temp_r4, arg0);
    }
    func_02056264(arg0);
}
