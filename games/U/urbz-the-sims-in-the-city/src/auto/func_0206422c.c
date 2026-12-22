/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020667a0();                         /* extern */
extern M2C_UNK data_02141120;

void func_0206422c(void *arg0) {
    func_020667a0(M2C_FIELD(arg0, u16 *, 0xA));
    if (M2C_FIELD(&data_02141120, u8 *, 0xAEF) == M2C_FIELD(arg0, u16 *, 0xA)) {
        M2C_FIELD(&data_02141120, u8 *, 0xAEF) = 0x51U;
    }
}
