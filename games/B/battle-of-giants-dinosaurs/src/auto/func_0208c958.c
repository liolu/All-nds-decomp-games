/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208c7cc();                            /* extern */

void func_0208c958(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    func_0208c7cc();
    temp_r0 = M2C_FIELD(arg0, void ***, 0x9C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x54)(temp_r0, 1);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x9C);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x38)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0xAC), 0);
}
