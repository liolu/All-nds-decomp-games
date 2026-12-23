/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02048ad4(s32 *arg0, void **arg1) {
    void *temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 == NULL) {
        *arg0 = 0x172;
        return;
    }
    *arg0 = M2C_FIELD(temp_r1, s32 *, 4);
}
