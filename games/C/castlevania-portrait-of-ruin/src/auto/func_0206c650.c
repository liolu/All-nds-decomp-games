/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov000_021d33b4();          /* extern */
s32 func_ov000_021da800(); /* extern */
M2C_UNK func_ov000_021db0a4();                      /* extern */

void func_0206c650(void *arg0) {
    func_ov000_021db0a4();
    if (func_ov000_021da800(arg0, -0x40, -0x40, 0x140, 0x100) == 0) {
        return;
    }
    func_ov000_021d33b4(0, M2C_FIELD(arg0, s16 *, 0x88) + 0xF);
}
