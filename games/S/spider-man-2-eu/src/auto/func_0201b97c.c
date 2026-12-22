/* compiler: 1.2/b56 */
#include "m2c.h"

void **func_01ffd7a4();                             /* extern */
M2C_UNK func_01ffd828();                         /* extern */
M2C_UNK func_0201eb0c();                 /* extern */

void func_0201b97c(void *arg0) {
    func_0201eb0c(M2C_FIELD(*func_01ffd7a4(), s32 *, 4), arg0);
    func_01ffd828(M2C_FIELD(arg0, s32 *, 0x2F4));
}
