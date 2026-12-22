/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02020c38();                       /* extern */
void *func_0202d3e4();                              /* extern */
extern M2C_UNK data_0206e138;
extern void *data_0207be60;

void *func_02027adc(void *arg0) {
    void *var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206e138;
    M2C_FIELD(arg0, void **, 4)    = NULL;
    var_r0                         = func_02020c38(0x44);
    if (var_r0 != NULL) {
        var_r0 = func_0202d3e4();
    }
    M2C_FIELD(arg0, void **, 4)    = var_r0;
    M2C_FIELD(var_r0, s32 *, 0x2C) = (s32) M2C_FIELD(data_0207be60, s32 *, 0x104);
    return arg0;
}
