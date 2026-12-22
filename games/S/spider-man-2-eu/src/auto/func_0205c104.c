/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205b980();           /* extern */
M2C_UNK func_0205c2e4();                      /* extern */
M2C_UNK func_0205c344();           /* extern */
extern M2C_UNK data_02165e90;

void func_0205c104(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0205b980(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0205b980(&data_02165e90, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0205c344(temp_r4, arg0);
    }
    func_0205c2e4(arg0);
}
