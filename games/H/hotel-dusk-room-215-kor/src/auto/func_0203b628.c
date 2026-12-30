#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_0208f6d0();     /* extern */
extern M2C_UNK data_02107afc;
extern M2C_UNK data_02107bac;

s32 func_0203b628(void *arg0) {
    u16 *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x179) != 0) {
        func_02004f38(M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(&data_02107afc, s8 *, 0x84) = 0;
    func_0208f6d0(&data_02107bac, 0xD, M2C_FIELD(arg0, s16 *, 0x38));
    temp_r1 = M2C_FIELD(arg0, u16 **, 0x34);
    if (temp_r1 != NULL) {
        *temp_r1 = *M2C_FIELD(arg0, u16 **, 0x13C);
    }
    return 1;
}
