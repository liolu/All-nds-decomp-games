/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();              /* extern */
M2C_UNK func_02036278();   /* extern */
void *func_0207c564();                              /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_0207d1fc;

void func_0207c4fc(s32 *arg0) {
    void *temp_r0;
    void *temp_r6;

    temp_r6                              = func_0207c564();
    temp_r0                              = func_02035bb0(0xA000, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_0207d1fc;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0x29);
    func_02036278(func_0201b55c(), temp_r0, 6, *arg0);
    M2C_FIELD(temp_r6, void **, 0x18) = temp_r0;
    M2C_FIELD(temp_r6, s32 *, 0x10)   = -1;
    M2C_FIELD(temp_r6, s32 *, 0x14)   = -1;
    M2C_FIELD(temp_r6, s32 *, 0xC)    = -1;
}
