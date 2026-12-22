/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02040fd4();                            /* extern */
M2C_UNK func_0206be68();                            /* extern */
M2C_UNK func_020bc338();                            /* extern */
extern M2C_UNK data_022cd0f0;

void func_02069e78(void) {
    func_0200b930(0x10009);
    func_020bc338();
    if (M2C_FIELD(&data_022cd0f0, u8 *, 0x2EA) != 0) {
        if (M2C_FIELD(&data_022cd0f0, u8 *, 0x2EA) == 2) {
            func_02040fd4();
        }
        M2C_FIELD(&data_022cd0f0, u8 *, 0x2EA) = 4U;
        return;
    }
    func_0206be68();
}
