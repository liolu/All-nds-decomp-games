/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206e860();                                /* extern */
s32 func_0206e8ac();                                /* extern */
s32 func_0206e938();                                /* extern */
M2C_UNK func_0206e940();                         /* extern */

void func_0206e724(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_0206e8ac();
    M2C_FIELD(arg0, s32 *, 4) = func_0206e860();
    M2C_FIELD(arg0, s32 *, 8) = func_0206e938();
    func_0206e940(0x02600029);
}
