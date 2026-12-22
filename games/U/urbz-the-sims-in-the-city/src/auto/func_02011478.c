/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020108cc();                         /* extern */
M2C_UNK func_020109d4();                            /* extern */
M2C_UNK func_02010a1c();                            /* extern */
M2C_UNK func_02010af8();                            /* extern */
M2C_UNK func_02010ee4();                            /* extern */
M2C_UNK func_02011050();                            /* extern */
M2C_UNK func_0201107c();                            /* extern */
extern void *data_021420d0;

void func_02011478(void) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(data_021420d0, u32 *, 0x14);
    switch (temp_r0) {
        default:
            break;
        case 1:
            func_0201107c();
            break;
        case 2:
            func_02011050();
            break;
        case 3:
            func_02010ee4();
            break;
        case 4:
            func_02010af8();
            break;
        case 5:
            func_02010a1c();
            break;
        case 6:
            func_020109d4();
            break;
    }
    if (M2C_FIELD(data_021420d0, u8 *, 0x5D) == 0) {
        return;
    }
    M2C_FIELD(data_021420d0, u8 *, 0x5D) = 0U;
    func_020108cc(M2C_FIELD(data_021420d0, u16 *, 0x36));
}
