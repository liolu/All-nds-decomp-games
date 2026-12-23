/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
void *func_ov003_02148268();                        /* extern */
extern M2C_UNK func_ov003_0214895c;

void func_ov003_021482ec(void) {
    void *temp_r0;
    void *temp_r5;

    temp_r5                              = func_ov003_02148268();
    temp_r0                              = func_02035bb0(0xD001, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov003_0214895c;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(1);
    func_02036278(func_0201b55c(), temp_r0, 6, M2C_FIELD(temp_r5, s32 *, 0));
    M2C_FIELD(temp_r5, void **, 4) = temp_r0;
}
