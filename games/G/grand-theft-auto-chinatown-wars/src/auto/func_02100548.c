/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */

void func_02100548(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = *M2C_FIELD(arg0, void ****, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0, 0, 0);
    }
    temp_r0_2 = *M2C_FIELD(arg0, void ****, 4);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0_2, 0, 0);
    }
    func_01ff80c4(arg0, 0);
    func_01ff80c4(arg0 + 4, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
}
