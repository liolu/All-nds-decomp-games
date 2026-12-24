/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020e6f1c();
void func_020e304c(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = *M2C_FIELD(arg0, void ****, 0x47C);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(), 0xBC)(temp_r0);
        temp_r0_2 = *M2C_FIELD(arg0, void ****, 0x47C);
        M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 0x24)(temp_r0_2, 1, arg2);
        func_01ff80c4((s32) (arg0 + 0x47C), 0);
    }
    func_020e6f1c((s32) arg0, arg1, arg2);
}
