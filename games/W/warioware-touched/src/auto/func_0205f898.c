/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0205f3e0();         /* extern */

void func_0205f898(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 5) = arg1;
    func_0205f3e0(arg0, M2C_FIELD(arg0, u8 *, 4), 0);
    func_0205f3e0(arg0, M2C_FIELD(arg0, u8 *, 5), 1);
}
