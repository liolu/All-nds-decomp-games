/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_020d7750;
extern M2C_UNK func_020d776c;

void func_020d7770(void *arg0) {
    void *temp_r0;

    temp_r0                              = func_02035bb0(0x11201, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020d7750;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_020d776c;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(1);
    func_02036278(func_0201b55c(), temp_r0, 6, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, void **, 4) = temp_r0;
}
