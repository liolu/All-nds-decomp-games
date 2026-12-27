/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0209d0d4();                      /* extern */
M2C_UNK func_0209d38c();                      /* extern */
M2C_UNK func_020c8c98();                      /* extern */
extern M2C_UNK data_02190bbc;
extern M2C_UNK data_02190c68;

void *func_02092e4c(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190bbc;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x93C8);
    if (temp_r4 != NULL) {
        func_0209d0d4(temp_r4);
        func_020c8c98(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0x93C4);
    if (temp_r4_2 != NULL) {
        func_0209d38c(temp_r4_2);
        func_020c8c98(temp_r4_2);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190c68;
    func_020c8c98(arg0);
    return arg0;
}
