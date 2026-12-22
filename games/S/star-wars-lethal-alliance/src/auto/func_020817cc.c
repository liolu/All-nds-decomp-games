#include "m2c.h"

M2C_UNK func_02081780();                         /* extern */
M2C_UNK func_020817b4();                      /* extern */

void *func_020817cc(void *arg0) {
    func_02081780();
    func_02081780(arg0 + 0x10);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    func_020817b4(arg0);
    return arg0;
}
