/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
M2C_UNK func_ov002_0213e938();       /* extern */
M2C_UNK func_ov002_02140e34();                /* extern */
M2C_UNK func_ov002_02140f60();            /* extern */
M2C_UNK func_ov002_02141484();                /* extern */

void func_ov002_02141798(void) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_0203cf04();
    if (temp_r0 != NULL) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_ov002_02140e34(temp_r0);
    func_ov002_02140f60(temp_r0, M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x48), u8 *, 4));
    func_ov002_02141484(temp_r0);
    func_ov002_0213e938(temp_r0, 0);
}
