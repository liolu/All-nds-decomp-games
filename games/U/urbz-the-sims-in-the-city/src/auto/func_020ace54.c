/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
extern M2C_UNK data_02141120;

void func_020ace54(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 8) != 0) {
        return;
    }
    if (M2C_FIELD(&data_02141120, u8 *, 0xB05) != 0) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x54) = arg1;
    func_02000e20(arg0, 4);
}
