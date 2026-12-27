/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144794();           /* extern */
M2C_UNK func_02145268();                      /* extern */
M2C_UNK func_021452c8();           /* extern */
extern M2C_UNK data_022ebb04;

void func_02145060(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02144794(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02144794(&data_022ebb04, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_021452c8(temp_r4, arg0);
    }
    func_02145268(arg0);
}
