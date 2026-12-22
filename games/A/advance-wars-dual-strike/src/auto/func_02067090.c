/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02068654();                            /* extern */
extern M2C_UNK data_022cd0f0;

void func_02067090(s8 arg0) {
    func_0200b930(0x10002);
    M2C_FIELD(&data_022cd0f0, s8 *, 0x2E6) = arg0;
    func_02068654();
}
