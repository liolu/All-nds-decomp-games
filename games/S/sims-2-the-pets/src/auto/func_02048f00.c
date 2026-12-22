/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204975c();                            /* extern */

void func_02048f00(void *arg0) {
    func_0204975c();
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 1);
}
