#include "m2c.h"

M2C_UNK func_02039480();                            /* extern */
M2C_UNK func_0203948c();                            /* extern */
M2C_UNK func_0203b07c(s32);                         /* extern */
M2C_UNK func_02041ddc(s32, M2C_UNK);                /* extern */
M2C_UNK func_02041de8(s32, M2C_UNK);                /* extern */
M2C_UNK func_0204b7bc();                            /* extern */

void func_0203d570(void *arg0) {
    void **temp_r0;

    func_02039480();
    func_02041ddc(M2C_FIELD(arg0, s32 *, 0xC), 0);
    func_02041de8(M2C_FIELD(arg0, s32 *, 0xC), 0);
    func_0203b07c(M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, s8 *, 2) == 2) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
        if (temp_r0 != NULL) {
            M2C_FIELD(arg0, void ***, 0x14) = NULL;
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        func_0204b7bc();
    }
    M2C_FIELD(arg0, void ***, 0x14) = NULL;
    M2C_FIELD(arg0, s8 *, 1)        = 0;
    M2C_FIELD(arg0, s8 *, 0xA8)     = 0;
    func_0203948c();
}
