/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073e78();
void func_0208f3d0(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(), 0xC)(temp_r0);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x28);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x28) = NULL;
    }
    func_02073e78((s32) arg0);
}
