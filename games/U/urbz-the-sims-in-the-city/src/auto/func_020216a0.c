/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012690();                      /* extern */
extern M2C_UNK data_02141120;

void func_020216a0(void *arg0) {
    if (M2C_FIELD(&data_02141120, u8 *, 0x24) == 0) {
        func_02012690(M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5));
        return;
    }
    func_02012690(M2C_FIELD(arg0, u8 *, 6), M2C_FIELD(arg0, u8 *, 7));
}
