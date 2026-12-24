/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208b744();                      /* extern */
M2C_UNK func_0208c260();             /* extern */
M2C_UNK func_0208c698();             /* extern */

void func_0208c6b0(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    func_0208c260(arg0 + 0x38, 1);
    func_0208b744(arg0);
    func_0208c698(arg0, arg1);
}
