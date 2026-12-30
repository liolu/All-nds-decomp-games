#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_0208f67c();     /* extern */
extern M2C_UNK data_0210ab98;
extern M2C_UNK data_0210ac48;

s32 func_0203bb8c(void *arg0) {
    u16 *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x179) != 0) {
        func_02004ff4(M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(&data_0210ab98, s8 *, 0x84) = 0;
    func_0208f67c(&data_0210ac48, 0xD, M2C_FIELD(arg0, s16 *, 0x38));
    temp_r1 = M2C_FIELD(arg0, u16 **, 0x34);
    if (temp_r1 != NULL) {
        *temp_r1 = *M2C_FIELD(arg0, u16 **, 0x13C);
    }
    return 1;
}
