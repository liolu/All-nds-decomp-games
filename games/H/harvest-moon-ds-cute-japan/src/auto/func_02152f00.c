/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02152ba8();                                /* extern */
M2C_UNK func_02152f34();                     /* extern */
M2C_UNK func_02153684();   /* extern */

void func_02152f00(void **arg0) {
    M2C_FIELD(*arg0, s32 *, 4) = func_02152ba8();
    func_02153684(arg0, 2, 1);
    func_02152f34(arg0);
}
