/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_021ae848();                            /* extern */
extern M2C_UNK data_ov000_021eee90;

void func_ov000_021ae8c4(void) {
    if (M2C_FIELD(&data_ov000_021eee90, s32 *, 0x4) == 0) {
        return;
    }
    func_ov000_021ae848();
}
