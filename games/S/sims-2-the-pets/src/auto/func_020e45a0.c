/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e47a8();                      /* extern */
M2C_UNK func_020e4808();           /* extern */
M2C_UNK func_020e8c08();           /* extern */
extern M2C_UNK data_0214c320;

void func_020e45a0(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020e8c08(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020e8c08(&data_0214c320, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_020e4808(temp_r4, arg0);
    }
    func_020e47a8(arg0);
}
