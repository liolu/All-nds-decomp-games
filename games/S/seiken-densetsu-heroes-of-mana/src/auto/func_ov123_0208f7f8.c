#include "m2c.h"

s32 func_ov123_0208d110(u8);                        /* extern */
void *func_ov123_0208d1fc(M2C_UNK);                 /* extern */
s32 func_ov123_020943f8();                          /* extern */
s32 func_ov123_02094410();                          /* extern */
M2C_UNK func_ov123_020944d4();                      /* extern */

s32 func_ov123_0208f7f8(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_ov123_0208d1fc(1);
    temp_r0 = func_ov123_02094410();
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x15) == func_ov123_0208d110(M2C_FIELD(arg0, u8 *, 0xD0D))) {
            M2C_FIELD(temp_r4, s32 *, 0x10) = func_ov123_020943f8();
        }
        func_ov123_020944d4();
        if (temp_r0 == 0xB) {
            return 0xF;
        }
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
        return 0xB;
    }
    return 0xE;
}
