/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020305fc();           /* extern */
M2C_UNK func_0203516c();           /* extern */
M2C_UNK func_020351a4();                      /* extern */
extern M2C_UNK data_021089d4;

void func_02035298(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020305fc(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020305fc(&data_021089d4, arg0);
    M2C_FIELD(arg0, s8 *, 0x39) = arg1;
    if (temp_r4 != NULL) {
        func_0203516c(temp_r4, arg0);
    }
    func_020351a4(arg0);
}
