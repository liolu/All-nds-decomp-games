/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_020282cc();                      /* extern */
extern M2C_UNK data_0215a360;

void *func_02028b5c(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a360;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x14)                        = (void *) M2C_FIELD(arg0, void **, 0x14);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, void **, 0x10)                           = NULL;
    }
    func_020282cc(arg0);
    func_02001870(arg0);
    return arg0;
}
