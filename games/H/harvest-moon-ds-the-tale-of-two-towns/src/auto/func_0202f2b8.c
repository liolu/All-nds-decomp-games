/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202f0a0();           /* extern */
M2C_UNK func_0202f0f0();                      /* extern */
M2C_UNK func_02032e40();           /* extern */
extern M2C_UNK data_02064398;

void func_0202f2b8(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02032e40(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02032e40(&data_02064398, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0202f0a0(temp_r4, arg0);
    }
    func_0202f0f0(arg0);
}
