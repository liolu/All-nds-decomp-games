/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0204453c();                         /* extern */
extern void *data_020e05bc;

void func_02043380(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_020e05bc, s32 *, 0x1CC);
    if (temp_r0 != 0) {
        M2C_FIELD(data_020e05bc, s32 *, 0x1CC) = (s32) (temp_r0 - 1);
        return;
    }
    func_0204453c(M2C_FIELD(data_020e05bc, s32 *, 8));
}
