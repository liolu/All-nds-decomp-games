/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02059e0c();                      /* extern */

void func_02039730(void **arg0) {
    if (M2C_FIELD(*arg0, s32 *, 0x14) != 0) {
        func_02059e0c();
    }
    func_02059e0c(*arg0);
    *arg0 = NULL;
}
