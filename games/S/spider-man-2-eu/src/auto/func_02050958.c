/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020505e0();                                /* extern */
M2C_UNK func_0205098c();                     /* extern */
M2C_UNK func_020510d0();   /* extern */

void func_02050958(void **arg0) {
    M2C_FIELD(*arg0, s32 *, 4) = func_020505e0();
    func_020510d0(arg0, 2, 1);
    func_0205098c(arg0);
}
