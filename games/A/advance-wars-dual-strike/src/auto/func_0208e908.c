/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();          /* extern */
s32 func_02104f54();                         /* extern */
M2C_UNK func_02105004();            /* extern */
extern M2C_UNK data_0217f2e0;

void func_0208e908(M2C_UNK arg0) {
    if (func_02104f54(0x36) != 0) {
        return;
    }
    func_02105004(0x36, 1);
    func_02024000(&data_0217f2e0, arg0);
}
