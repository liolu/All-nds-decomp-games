/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020385d8();       /* extern */
M2C_UNK func_02038640();       /* extern */
M2C_UNK func_0203a010();                /* extern */

void func_02011368(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    func_0203a010(M2C_FIELD(temp_r4, s32 *, 0x8C), 0x200);
    if (M2C_FIELD(temp_r4, u8 *, 0x782) == 0) {
        func_02038640(M2C_FIELD(temp_r4, s32 *, 0x8C), 0, 0x200);
    } else {
        func_020385d8(M2C_FIELD(temp_r4, s32 *, 0x8C), 0, 0x200);
    }
    M2C_FIELD(arg0, u8 *, 0xFD) = (u8) (M2C_FIELD(arg0, u8 *, 0xFD) & ~2);
}
