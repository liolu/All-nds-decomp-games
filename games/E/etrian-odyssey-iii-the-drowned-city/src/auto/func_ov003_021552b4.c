/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_ov003_02157590;

void func_ov003_021552b4(void *arg0) {
    void *temp_r0;

    temp_r0                              = func_02035bb0(0xD022, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov003_02157590;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0xB);
    func_02036278(func_0201b55c(), temp_r0, 6, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, void **, 4) = temp_r0;
}
