/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0209ce00();                      /* extern */
M2C_UNK func_0209d0d4();                      /* extern */
M2C_UNK func_0209d38c();                      /* extern */
M2C_UNK func_020c8c98();                      /* extern */
extern M2C_UNK data_0218e7ec;
extern M2C_UNK data_02190cd0;

void *func_02099d20(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190cd0;
    temp_r5                        = M2C_FIELD(arg0, void **, 0xD538);
    if (temp_r5 != NULL) {
        func_0209ce00(temp_r5);
        func_020c8c98(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xD534);
    if (temp_r5_2 != NULL) {
        func_0209d0d4(temp_r5_2);
        func_020c8c98(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, void **, 0xD530);
    if (temp_r5_3 != NULL) {
        func_0209d38c(temp_r5_3);
        func_020c8c98(temp_r5_3);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e7ec;
    func_020c8c98(arg0);
    return arg0;
}
