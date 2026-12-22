/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_0204da50();                      /* extern */
M2C_UNK func_0204da6c();                      /* extern */
M2C_UNK func_0204dab4();                      /* extern */

void func_0204eb0c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    func_020213d0(arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    func_0204da50(arg0);
    func_0204da6c(arg0);
    func_0204dab4(arg0);
}
