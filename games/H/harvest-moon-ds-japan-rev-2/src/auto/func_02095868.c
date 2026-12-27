/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02098948();                      /* extern */
M2C_UNK func_02098c1c();                      /* extern */
M2C_UNK func_02098ed4();                      /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_021853e0;
extern M2C_UNK data_021877d8;

void *func_02095868(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021877d8;
    temp_r5                        = M2C_FIELD(arg0, void **, 0xD538);
    if (temp_r5 != NULL) {
        func_02098948(temp_r5);
        func_020c3014(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xD534);
    if (temp_r5_2 != NULL) {
        func_02098c1c(temp_r5_2);
        func_020c3014(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, void **, 0xD530);
    if (temp_r5_3 != NULL) {
        func_02098ed4(temp_r5_3);
        func_020c3014(temp_r5_3);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021853e0;
    func_020c3014(arg0);
    return arg0;
}
