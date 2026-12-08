/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021044bc();                            /* extern */
M2C_UNK func_ov000_02104594(void *);                      /* extern */

void func_ov000_02104460(void *arg0) {
    func_ov000_021044bc();
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    func_ov000_02104594(arg0 + 0x14);
}
