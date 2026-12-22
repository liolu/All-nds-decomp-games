/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02017254();                /* extern */
M2C_UNK func_02020144();                      /* extern */

void *func_020201b8(void *arg0, s32 arg1) {
    func_02017254(arg0 + 0x104, 0x10);
    M2C_FIELD(arg0, s32 *, 0x110) = arg1;
    func_02020144(arg0);
    return arg0;
}
