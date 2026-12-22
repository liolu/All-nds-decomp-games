/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024054();          /* extern */
M2C_UNK func_020261ec();                            /* extern */
M2C_UNK func_02026284();                            /* extern */
extern M2C_UNK data_0217a7e0;
extern M2C_UNK data_022cd0f0;

void func_02069528(void) {
    func_02026284();
    func_020261ec();
    M2C_FIELD(&data_022cd0f0, s8 *, 0x2E4) = (s8) ((M2C_FIELD(&data_022cd0f0, u8 *, 0x2E5) * 2) + 8);
    func_02024054(&data_0217a7e0, 3);
}
