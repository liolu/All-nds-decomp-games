/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020da200();                            /* extern */
extern M2C_UNK data_0211643c;
extern M2C_UNK data_02116784;
extern M2C_UNK data_021167c8;

void *func_020da7d4(void *arg0) {
    func_020da200();
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_0211643c;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02116784;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_021167c8;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x50)      = 0;
    return arg0;
}
