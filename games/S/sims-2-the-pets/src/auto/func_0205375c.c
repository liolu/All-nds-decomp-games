/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02047d00();                         /* extern */
extern M2C_UNK data_02106fe4;
extern M2C_UNK data_021099f0;

void *func_0205375c(void *arg0) {
    void *temp_r4;

    temp_r4                        = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02106fe4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021099f0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_02047d00(temp_r4 + 4);
    M2C_FIELD(temp_r4, s16 *, 8)    = -1;
    M2C_FIELD(temp_r4, s16 *, 0xA)  = -1;
    M2C_FIELD(temp_r4, s32 *, 0xC)  = 4;
    M2C_FIELD(temp_r4, s32 *, 0x10) = -1;
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)    = 0;
    return arg0;
}
