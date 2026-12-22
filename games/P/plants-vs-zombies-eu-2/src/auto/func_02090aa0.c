/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206c480();                     /* extern */
M2C_UNK func_0206c72c();                     /* extern */
s32 func_ov000_021f0fd8();                       /* extern */
extern void **data_02109ebc;

void func_02090aa0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;
    void **temp_r0_2;

    if (arg3 != 1) {
        return;
    }
    if (func_ov000_021f0fd8(M2C_FIELD(arg0, s32 *, 0xB4)) != 0) {
        M2C_FIELD(*data_02109ebc, M2C_UNK(**)(void **, M2C_UNK), 0x7C)(data_02109ebc, 0);
        temp_r0 = M2C_FIELD(arg0, void ***, 0xBC);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0, 0x64);
    }
    if (func_ov000_021f0fd8(M2C_FIELD(arg0, s32 *, 0xB8)) == 0) {
        return;
    }
    func_0206c72c(M2C_FIELD(arg0, void ***, 0xBC));
    func_0206c480(M2C_FIELD(arg0, void ***, 0xBC));
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xBC);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0_2, 0x64);
}
