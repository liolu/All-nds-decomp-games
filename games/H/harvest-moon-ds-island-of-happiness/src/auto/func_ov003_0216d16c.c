#include "m2c.h"

s32 func_ov003_0216dacc();                       /* extern */
s32 func_ov003_0216db04();                       /* extern */
M2C_UNK func_ov003_0216fa20();              /* extern */
M2C_UNK func_ov003_0216fa2c();              /* extern */
extern void *data_ov003_02173340;

void func_ov003_0216d16c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_ov003_02173340, s32 *, 4);
    func_ov003_0216fa20(temp_r4 + 0x18, func_ov003_0216dacc(M2C_FIELD(arg0, s32 *, 0xB0)));
    func_ov003_0216fa2c(temp_r4 + 0x18, func_ov003_0216db04(M2C_FIELD(arg0, s32 *, 0xB0)));
}
