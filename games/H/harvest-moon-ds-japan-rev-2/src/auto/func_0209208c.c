/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02098c1c();                      /* extern */
M2C_UNK func_02098ed4();                      /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_021853e0;
extern M2C_UNK data_02187790;

void *func_0209208c(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02187790;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x9500);
    if (temp_r4 != NULL) {
        func_02098c1c(temp_r4);
        func_020c3014(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x94FC);
    if (temp_r4_2 != NULL) {
        func_02098ed4(temp_r4_2);
        func_020c3014(temp_r4_2);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021853e0;
    func_020c3014(arg0);
    return arg0;
}
