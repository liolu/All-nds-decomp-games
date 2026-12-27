/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200134c();    /* extern */
void *func_ov003_022634b0();                 /* extern */
M2C_UNK func_ov003_02274cb8();    /* extern */
extern M2C_UNK data_ov003_022a935c;

s32 func_ov003_02271b28(M2C_UNK arg0, void **arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_ov003_022634b0(0x1A0);
    if (temp_r0 == NULL) {
        func_ov003_02274cb8(arg0, &data_ov003_022a935c);
        return 1;
    }
    func_0200134c(temp_r0, 0, 0x1A0);
    M2C_FIELD(temp_r0, s32 *, 0)      = arg2;
    M2C_FIELD(temp_r0, s32 *, 4)      = -1;
    M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C)   = 0x1000;
    temp_r0_2                         = func_ov003_022634b0(0x1001);
    M2C_FIELD(temp_r0, void **, 0x18) = temp_r0_2;
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x184) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x188) = 0;
        *arg1                            = temp_r0;
        return 0;
    }
    func_ov003_02274cb8(arg0, &data_ov003_022a935c);
    return 1;
}
