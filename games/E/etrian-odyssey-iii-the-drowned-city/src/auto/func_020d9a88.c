/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
extern M2C_UNK func_020d9828;

void func_020d9a88(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, void **, 0x760) != NULL) {
        return;
    }
    temp_r0                              = func_02035bb0(0x1026, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020d9828;
    func_02036278(func_0201b55c(), temp_r0, 1, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, void **, 0x760) = temp_r0;
}
