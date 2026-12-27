/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0227d080(); /* extern */
M2C_UNK func_ov003_0227e120();  /* extern */
M2C_UNK func_ov003_0227e404();                /* extern */
M2C_UNK func_ov003_0227e468();                /* extern */

void func_ov003_0227e620(void *arg0, M2C_UNK arg1) {
    func_ov003_0227e120(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_ov003_0227e404(arg0);
    func_ov003_0227d080(arg0, 0, 0);
    func_ov003_0227e468(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
