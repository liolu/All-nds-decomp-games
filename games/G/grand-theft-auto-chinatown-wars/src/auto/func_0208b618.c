/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0208b618(s32 arg0, void ***arg1) {
    void **temp_r0;

    temp_r0 = *arg1;
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(), 8)(temp_r0);
    }
}
