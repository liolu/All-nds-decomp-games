/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208823c();                            /* extern */

void func_02089200(void *arg0) {
    void **temp_r0;

    func_0208823c();
    temp_r0 = *M2C_FIELD(arg0, void ****, 0x1C);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32), 0x80)(temp_r0, 1);
    }
}
