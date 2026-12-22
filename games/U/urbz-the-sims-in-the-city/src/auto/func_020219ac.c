/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012690();                      /* extern */
s32 func_0203d08c();                        /* extern */
extern M2C_UNK data_02141120;

void func_020219ac(void *arg0) {
    if (func_0203d08c(M2C_FIELD(&data_02141120, s32 *, 0x154), M2C_FIELD(arg0, u16 *, 4)) != -1) {
        func_02012690(M2C_FIELD(arg0, u8 *, 6), M2C_FIELD(arg0, u8 *, 7));
        return;
    }
    func_02012690(M2C_FIELD(arg0, u8 *, 8), M2C_FIELD(arg0, u8 *, 9));
}
