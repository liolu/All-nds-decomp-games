/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039358();                            /* extern */
M2C_UNK func_02039498();                      /* extern */
M2C_UNK func_02039858();                      /* extern */
M2C_UNK func_02039e0c();                      /* extern */
M2C_UNK func_0203adfc();                            /* extern */
M2C_UNK func_0203ae78();                            /* extern */
extern void **data_02062d08;
extern M2C_UNK data_02062d28;

void func_02039574(void) {
    void *temp_r4;

    func_0203adfc();
    temp_r4 = *data_02062d08;
    func_02039e0c(temp_r4);
    func_02039858(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_02062d28 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_02039498(temp_r4 + 0x90);
    func_02039358();
    func_0203ae78();
}
