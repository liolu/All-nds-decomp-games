/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038444();                         /* extern */

void *func_02052cec(void *arg0) {
    M2C_FIELD(arg0, s8 *, 8) = 1;
    func_02038444(arg0 + 0x14);
    return arg0;
}
