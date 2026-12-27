/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02099b1c();                      /* extern */
M2C_UNK func_02099e0c();                      /* extern */
M2C_UNK func_0209a0c4();                      /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_02189318;
extern M2C_UNK data_02189370;

void *func_0208d6fc(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02189318;
    temp_r5                        = M2C_FIELD(arg0, void **, 0xD4BC);
    if (temp_r5 != NULL) {
        func_02099b1c(temp_r5);
        func_020c4314(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xD4B8);
    if (temp_r5_2 != NULL) {
        func_02099e0c(temp_r5_2);
        func_020c4314(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, void **, 0xD4B4);
    if (temp_r5_3 != NULL) {
        func_0209a0c4(temp_r5_3);
        func_020c4314(temp_r5_3);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02189370;
    func_020c4314(arg0);
    return arg0;
}
