/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213aa88();           /* extern */
M2C_UNK func_0213b540();                      /* extern */
M2C_UNK func_0213b5a0();           /* extern */
extern M2C_UNK data_022becf0;

void func_0213b33c(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0213aa88(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0213aa88(&data_022becf0, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0213b5a0(temp_r4, arg0);
    }
    func_0213b540(arg0);
}
