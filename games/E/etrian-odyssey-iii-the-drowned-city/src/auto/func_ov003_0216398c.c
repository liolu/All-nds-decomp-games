/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_ov003_02163718;

void func_ov003_0216398c(void *arg0) {
    void *temp_r0;

    temp_r0                              = func_02035bb0(0xD02A, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov003_02163718;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(6);
    func_02036278(func_0201b55c(), temp_r0, 6, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, void **, 4)  = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x20) = -0x80;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x27)  = 0;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    M2C_FIELD(arg0, s8 *, 0x26)  = 0;
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
}
