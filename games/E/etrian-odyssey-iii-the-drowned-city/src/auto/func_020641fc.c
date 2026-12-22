/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
M2C_UNK func_020640a4();                            /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_02064170;

void func_020641fc(s32 *arg0) {
    void *temp_r0;

    func_020640a4();
    temp_r0                              = func_02035bb0(0x3002, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_02064170;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(2);
    func_02036278(func_0201b55c(), temp_r0, 6, *arg0);
}
