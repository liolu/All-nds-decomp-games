/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ebc70();                         /* extern */
M2C_UNK func_020ebe24();                            /* extern */
void *func_020ed800();                              /* extern */

void func_020ebd20(void) {
    if ((M2C_FIELD(func_020ed800(), u8 *, 0x15) != 2) && (M2C_FIELD(func_020ed800(), u8 *, 0x15) != 3)) {
        func_020ebe24();
        func_020ebc70(1);
    }
}
