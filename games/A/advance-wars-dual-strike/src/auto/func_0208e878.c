/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();          /* extern */
s32 func_0207e334();                                /* extern */
s32 func_02104f54();                         /* extern */
M2C_UNK func_02105004();            /* extern */
extern M2C_UNK data_0217f310;

void func_0208e878(M2C_UNK arg0) {
    if (func_0207e334() == 1) {
        return;
    }
    if (func_02104f54(0x38) != 0) {
        return;
    }
    func_02105004(0x38, 1);
    func_02024000(&data_0217f310, arg0);
}
