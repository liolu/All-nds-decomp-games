/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
void **func_020cb37c();                             /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_020cb484;

void func_020cb8f0(s32 *arg0) {
    void **temp_r5;
    void *temp_r0;

    temp_r5                              = func_020cb37c();
    temp_r0                              = func_02035bb0(0x301B, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020cb484;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0xB);
    func_02036278(func_0201b55c(), temp_r0, 6, *arg0);
    *temp_r5 = temp_r0;
}
