/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020b5ad8(void ****arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = **arg0;
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
        }
        func_01ff80c4((s32) arg0, 0);
    }
    func_01ff80c4((s32) arg0, arg1);
}
