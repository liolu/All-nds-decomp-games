/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203b7b4();           /* extern */

void func_0201208c(void *arg0) {
    void *temp_r1;

    func_0203b7b4(M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0x8C), 0x200);
    temp_r1                        = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_r1, u8 *, 0xFD) = (u8) (M2C_FIELD(temp_r1, u8 *, 0xFD) | 2);
}
