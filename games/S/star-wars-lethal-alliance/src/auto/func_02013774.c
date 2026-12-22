#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_ov021_0215c114();                /* extern */

void func_02013774(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s8 *, 0xD5)  = 1;
        M2C_FIELD(temp_r2, s32 *, 0xA0) = 0;
        func_ov021_0215c114(M2C_FIELD(arg0, void **, 4));
        return;
    }
    func_0207ab28();
}
