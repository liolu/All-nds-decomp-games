#include "m2c.h"

M2C_UNK func_01ffa928();        /* extern */
extern M2C_UNK data_02126b94;
extern M2C_UNK data_0215c3a0;
extern M2C_UNK func_020ab214;

u8 func_020ab240(void) {
    M2C_FIELD(&data_0215c3a0, u8 *, 1) = 0U;
    func_01ffa928(&data_02126b94, &func_020ab214);
    return M2C_FIELD(&data_0215c3a0, u8 *, 1);
}
