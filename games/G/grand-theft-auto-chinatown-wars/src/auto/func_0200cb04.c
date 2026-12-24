/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ff9590();                /* extern */
void *func_0200c714();              /* extern */
extern M2C_UNK data_02171708;

void func_0200cb04(void *arg0, s32 arg1) {
    void *temp_r1;
    void *var_r0;

    var_r0 = func_01ff9590(&data_02171708, 0x18);
    if (var_r0 != NULL) {
        var_r0 = func_0200c714(var_r0, M2C_FIELD(arg0, s32 *, 8) + arg1, M2C_FIELD(arg0, s32 *, 0xC) - arg1);
    }
    M2C_FIELD(var_r0, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(var_r0, void **, 0x14) = arg0;
    temp_r1                          = M2C_FIELD(var_r0, void **, 0x10);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x14) = var_r0;
    }
    M2C_FIELD(arg0, void **, 0x10) = var_r0;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
}
