/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020da200();                            /* extern */
extern M2C_UNK data_02116874;

void *func_020db164(void *arg0) {
    func_020da200();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02116874;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    return arg0;
}
