/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8c9c();                     /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
extern M2C_UNK data_022cd0f0;

void func_0206f9b0(void) {
    if (M2C_FIELD(&data_022cd0f0, u8 *, 0xA3) == 3) {
        return;
    }
    func_01ff8c9c(0);
    func_01ff8d78(0);
}
