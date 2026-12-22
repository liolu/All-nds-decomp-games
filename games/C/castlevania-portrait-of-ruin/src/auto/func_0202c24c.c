/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005ce0();                            /* extern */

void func_0202c24c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        return;
    }
    func_02005ce0();
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
}
