/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031ac4();                            /* extern */
M2C_UNK func_0203200c();                         /* extern */
M2C_UNK func_0203201c();                         /* extern */
extern M2C_UNK data_02108bf4;

void func_02031cdc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    func_02031ac4();
    temp_r4                                = arg1 + arg2;
    M2C_FIELD(&data_02108bf4, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_02108bf4, s32 *, 0x10) = temp_r4;
    M2C_FIELD(&data_02108bf4, s32 *, 0x14) = arg1;
    func_0203200c(arg0);
    func_0203201c(temp_r4);
}
