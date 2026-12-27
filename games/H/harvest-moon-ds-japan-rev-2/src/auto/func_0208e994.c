/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02098c1c();                      /* extern */
M2C_UNK func_02098ed4();                      /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_021876e0;
extern M2C_UNK data_02187770;

void *func_0208e994(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021876e0;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x93C8);
    if (temp_r4 != NULL) {
        func_02098c1c(temp_r4);
        func_020c3014(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x93C4);
    if (temp_r4_2 != NULL) {
        func_02098ed4(temp_r4_2);
        func_020c3014(temp_r4_2);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02187770;
    func_020c3014(arg0);
    return arg0;
}
