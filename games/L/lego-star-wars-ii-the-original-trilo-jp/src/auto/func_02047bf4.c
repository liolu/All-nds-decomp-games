/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202e49c();                      /* extern */
M2C_UNK func_0204933c();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fe86c;

void *func_02047bf4(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe86c;
    temp_r4                        = M2C_FIELD(arg0, void **, 0x34);
    if (temp_r4 != NULL) {
        func_0204933c(temp_r4);
        func_0205da90(temp_r4);
    }
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    func_0202e49c(arg0);
    func_0205da90(arg0);
    return arg0;
}
