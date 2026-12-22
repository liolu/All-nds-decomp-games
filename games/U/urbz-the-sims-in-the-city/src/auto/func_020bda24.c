/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bd6ac();                                /* extern */
M2C_UNK func_020bda58();                     /* extern */
M2C_UNK func_020be194();   /* extern */

void func_020bda24(void **arg0) {
    M2C_FIELD(*arg0, s32 *, 4) = func_020bd6ac();
    func_020be194(arg0, 2, 1);
    func_020bda58(arg0);
}
