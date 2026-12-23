/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0200878c();                         /* extern */
M2C_UNK func_0200a694();                      /* extern */
extern M2C_UNK data_020eb650;

void *func_02048824(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb650;
    func_0200a694(M2C_FIELD(arg0, void **, 4));
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    if (temp_r5 != NULL) {
        func_0200878c(M2C_FIELD(temp_r5, s32 *, 8));
        func_02008784(temp_r5);
    }
    func_02008784(arg0);
    return arg0;
}
