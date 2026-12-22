/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02039164();                      /* extern */
M2C_UNK func_0203922c();                      /* extern */
M2C_UNK func_02039774();                            /* extern */
extern M2C_UNK data_020d1300;
extern s32 data_020f53d8;

void *func_020395f0(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1300;
    data_020f53d8                  = 0;
    func_02039774();
    func_02039164(M2C_FIELD(arg0, void **, 4));
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    if (temp_r5 != NULL) {
        func_0203922c(temp_r5);
        func_02039014(temp_r5);
    }
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_02039014(arg0);
    return arg0;
}
