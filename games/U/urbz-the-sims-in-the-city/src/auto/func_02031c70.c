/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
void *func_02006264();                              /* extern */
extern M2C_UNK data_020c3ee4;

void *func_02031c70(s16 arg0) {
    void *temp_r0;

    temp_r0                          = func_02006264();
    M2C_FIELD(temp_r0, s16 *, 8)     = 0x26;
    M2C_FIELD(temp_r0, s32 *, 0xC)   = 0x2008;
    M2C_FIELD(temp_r0, s16 *, 0x146) = arg0;
    func_02000e20(temp_r0, 0);
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) * ((M2C_UNK *) ((s8 *) &data_020c3ee4 + (arg0 * 4)));
    return temp_r0;
}
