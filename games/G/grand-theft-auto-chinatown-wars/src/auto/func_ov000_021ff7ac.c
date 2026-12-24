/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_021ff710();                      /* extern */

void func_ov000_021ff7ac(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x40)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    func_ov000_021ff710();
}
