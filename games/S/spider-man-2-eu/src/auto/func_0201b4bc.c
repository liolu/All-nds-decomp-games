/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201f700();                             /* extern */
M2C_UNK func_0204c66c();     /* extern */
s32 func_0204cab8();                                /* extern */
extern M2C_UNK data_02087e38;

s32 func_0201b4bc(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg1, s32 *, 8) & M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x130);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0204c66c(func_0204cab8(), &data_02087e38, 0);
    return func_0201f700(M2C_FIELD(arg0, s32 *, 0x130));
}
