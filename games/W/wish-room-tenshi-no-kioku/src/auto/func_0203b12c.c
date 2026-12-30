#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_0208de04();     /* extern */
extern M2C_UNK data_02107738;
extern M2C_UNK data_021077c0;

s32 func_0203b12c(void *arg0) {
    u16 *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x179) != 0) {
        func_02004f48(M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(&data_02107738, s8 *, 0x84) = 0;
    func_0208de04(&data_021077c0, 0xD, M2C_FIELD(arg0, s16 *, 0x38));
    temp_r1 = M2C_FIELD(arg0, u16 **, 0x34);
    if (temp_r1 != NULL) {
        *temp_r1 = *M2C_FIELD(arg0, u16 **, 0x13C);
    }
    return 1;
}
