/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();          /* extern */
s32 func_02104f54();                         /* extern */
M2C_UNK func_02105004();            /* extern */
extern M2C_UNK data_02178084;

void func_02042ca0(M2C_UNK arg0) {
    if (func_02104f54(0x3A) != 0) {
        return;
    }
    func_02105004(0x3A, 1);
    func_02024000(&data_02178084, arg0);
}
