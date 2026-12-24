#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_0208dd38();     /* extern */
extern M2C_UNK data_021076b8;
extern M2C_UNK data_02107740;

s32 func_0203b044(void *arg0) {
    u16 *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x179) != 0) {
        func_02004f60(M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(&data_021076b8, s8 *, 0x84) = 0;
    func_0208dd38(&data_02107740, 0xD, M2C_FIELD(arg0, s16 *, 0x38));
    temp_r1 = M2C_FIELD(arg0, u16 **, 0x34);
    if (temp_r1 != NULL) {
        *temp_r1 = *M2C_FIELD(arg0, u16 **, 0x13C);
    }
    return 1;
}
