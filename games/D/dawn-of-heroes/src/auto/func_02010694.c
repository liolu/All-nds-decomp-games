/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201806c();            /* extern */
extern M2C_UNK data_020b0650;

void func_02010694(M2C_UNK arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(M2C_FIELD(&data_020b0650, void **, 0x20), void **, 0x50);
    if (temp_r3 == NULL) {
        func_0201806c(arg0, 1, 0);
        return;
    }
    func_0201806c(arg0, 1, M2C_FIELD(temp_r3, s8 *, 5));
}
