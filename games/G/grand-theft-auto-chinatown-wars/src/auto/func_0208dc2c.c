/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02074084();
void func_01ff80c4();
void func_02073e78();
void func_0208dc2c(void *arg0) {
    void **temp_r0;
    void **temp_r1;

    temp_r1 = *M2C_FIELD(arg0, void ****, 0x28);
    if (temp_r1 != NULL) {
        if (M2C_FIELD(temp_r1, u8 *, 0x4C) != 0) {
            func_02074084((s32) arg0, (s32) temp_r1);
        }
        temp_r0 = *M2C_FIELD(arg0, void ****, 0x28);
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0, 0, 0);
        func_01ff80c4((s32) (arg0 + 0x28), 0);
    }
    func_02073e78((s32) arg0);
}
