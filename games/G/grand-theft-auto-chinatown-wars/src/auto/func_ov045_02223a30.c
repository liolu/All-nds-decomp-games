/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov045_02223cb4();                      /* extern */

void func_ov045_02223a30(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x168) != 0) {
        M2C_FIELD(arg0, u8 *, 0x168) = 0U;
        func_ov045_02223cb4();
    }
}
