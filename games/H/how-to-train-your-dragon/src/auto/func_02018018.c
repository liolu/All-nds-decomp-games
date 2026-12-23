/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
extern void *data_02103b80;

void *func_02018018(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void **, 4) = (void *) M2C_FIELD(arg0, void **, 4);
    } else {
        data_02103b80 = M2C_FIELD(data_02103b80, void **, 4);
    }
    func_02008784(arg0);
    return arg0;
}
