/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02098548();                      /* extern */
M2C_UNK func_02098c1c();                      /* extern */
M2C_UNK func_02098ed4();                      /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_021876fc;
extern M2C_UNK data_02187770;

void *func_02086f98(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021876fc;
    temp_r5                        = M2C_FIELD(arg0, void **, 0x7100);
    if (temp_r5 != NULL) {
        func_02098548(temp_r5);
        func_020c3014(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x70FC);
    if (temp_r5_2 != NULL) {
        func_02098c1c(temp_r5_2);
        func_020c3014(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, void **, 0x70F8);
    if (temp_r5_3 != NULL) {
        func_02098ed4(temp_r5_3);
        func_020c3014(temp_r5_3);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02187770;
    func_020c3014(arg0);
    return arg0;
}
