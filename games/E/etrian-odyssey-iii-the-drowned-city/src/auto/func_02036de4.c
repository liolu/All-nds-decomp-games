/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036964();                              /* extern */
M2C_UNK func_02036dac();                            /* extern */
extern M2C_UNK data_02110ce0;
extern M2C_UNK data_02110e40;

s32 func_02036de4(s32 arg0) {
    void *temp_r0;

    temp_r0                              = func_02036964();
    M2C_FIELD(temp_r0, M2C_UNK **, 0xEC) = &data_02110ce0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0xF4) = &data_02110e40;
    M2C_FIELD(temp_r0, s32 *, 0xF0)      = arg0;
    M2C_FIELD(temp_r0, s32 *, 0xF8)      = arg0;
    func_02036dac();
    return 1;
}
