/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_020725e8();                            /* extern */
M2C_UNK func_02073844();                            /* extern */
extern M2C_UNK data_022cd0f0;

void func_02072a70(void) {
    func_0200b930(0x10002);
    M2C_FIELD(&data_022cd0f0, s8 *, 4) = 1;
    func_020725e8();
    func_02073844();
}
