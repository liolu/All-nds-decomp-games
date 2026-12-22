/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02070900();           /* extern */
M2C_UNK func_02071340();                      /* extern */
M2C_UNK func_020713a0();           /* extern */
extern M2C_UNK data_02133dac;

void func_02071138(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02070900(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02070900(&data_02133dac, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_020713a0(temp_r4, arg0);
    }
    func_02071340(arg0);
}
