/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();          /* extern */
extern M2C_UNK data_0217a9b0;
extern M2C_UNK data_022cd0f0;

void func_02066a88(M2C_UNK arg0) {
    M2C_FIELD(&data_022cd0f0, s8 *, 0x2EB) = 1;
    func_02024000(&data_0217a9b0, arg0);
}
