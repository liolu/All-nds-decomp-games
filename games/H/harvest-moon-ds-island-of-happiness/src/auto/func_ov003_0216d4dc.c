#include "m2c.h"

M2C_UNK func_ov003_0216fc88(); /* extern */
extern s32 data_ov003_02173358;
extern M2C_UNK func_ov003_0216d508;

void func_ov003_0216d4dc(s32 arg0) {
    data_ov003_02173358 = arg0;
    func_ov003_0216fc88(arg0 + 0x14, &func_ov003_0216d508, 6, 3);
}
