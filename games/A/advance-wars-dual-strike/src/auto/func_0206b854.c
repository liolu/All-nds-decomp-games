/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206be68();                            /* extern */
M2C_UNK func_020bc338();                            /* extern */
extern M2C_UNK data_022cd0f0;

void func_0206b854(void) {
    if (M2C_FIELD(&data_022cd0f0, u8 *, 0x2EA) != 4) {
        return;
    }
    func_020bc338();
    func_0206be68();
}
