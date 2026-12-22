/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010dd4();                            /* extern */

void func_02010dc4(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 8) = arg2;
    func_02010dd4();
}
