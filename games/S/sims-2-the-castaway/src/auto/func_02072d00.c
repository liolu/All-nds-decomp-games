#include "m2c.h"

M2C_UNK func_0206c230();                            /* extern */
M2C_UNK func_020a1884();                            /* extern */

void func_02072d00(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0xC) = NULL;
    func_020a1884();
    func_0206c230();
}
