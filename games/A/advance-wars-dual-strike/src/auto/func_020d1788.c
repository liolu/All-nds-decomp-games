/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
s16 func_020df3b0();                                /* extern */
M2C_UNK func_020f9000();                      /* extern */

void func_020d1788(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
    M2C_FIELD(arg0, s16 *, 0x66) = func_020df3b0();
    func_020f9000(arg0);
    func_0200b930(0x1000B);
}
