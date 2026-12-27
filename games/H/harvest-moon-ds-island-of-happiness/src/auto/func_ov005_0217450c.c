#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */
u16 func_ov005_02174538();                       /* extern */
extern M2C_UNK data_ov005_0218dac0;

u16 func_ov005_0217450c(void) {
    func_ov005_02173610(1);
    M2C_FIELD(&data_ov005_0218dac0, u16 *, 0xC) = func_ov005_02174538(M2C_FIELD(&data_ov005_0218dac0, u16 *, 0xA));
    return M2C_FIELD(&data_ov005_0218dac0, u16 *, 0xC);
}
