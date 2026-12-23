/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ccf8();           /* extern */
M2C_UNK func_02043218();           /* extern */
M2C_UNK func_02043250();                      /* extern */
extern M2C_UNK data_02145d7c;

void func_02043344(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0203ccf8(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0203ccf8(&data_02145d7c, arg0);
    M2C_FIELD(arg0, s8 *, 0x39) = arg1;
    if (temp_r4 != NULL) {
        func_02043218(temp_r4, arg0);
    }
    func_02043250(arg0);
}
