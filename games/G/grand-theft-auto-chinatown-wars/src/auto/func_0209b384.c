/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209b418();
s32 func_0209d44c();
void func_0209d484();
void func_01ff80c4();
void func_0209b384(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    M2C_FIELD(arg0, s8 *, 0x6F4) = 0;
    M2C_FIELD(arg0, s8 *, 0x6F5) = 1;
    func_0209b418((s32) arg0);
    func_0209d484(func_0209d44c());
    temp_r0 = *M2C_FIELD(arg0, void ****, 0x6E8);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0, 1, 0);
        func_01ff80c4((s32) (arg0 + 0x6E8), 0);
    }
    temp_r0_2 = *M2C_FIELD(arg0, void ****, 0x6EC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0_2, 1, 0);
        func_01ff80c4((s32) (arg0 + 0x6EC), 0);
    }
    temp_r0_3 = *M2C_FIELD(arg0, void ****, 0x6F0);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(*temp_r0_3, M2C_UNK (**)(void **, s32, s32), 0x24)(temp_r0_3, 1, 0);
        func_01ff80c4((s32) (arg0 + 0x6F0), 0);
    }
}
